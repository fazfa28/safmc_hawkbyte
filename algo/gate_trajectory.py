#!/usr/bin/env python3
"""
Smooth Gate Trajectory - Flies through gates with continuous motion
ROS2 Jazzy + MAVROS + PX4

Uses cubic spline interpolation to create smooth path through gates.
Publishes position + velocity setpoints for smooth following.

Edit GATES list below with your recorded coordinates!

Usage:
    python3 gate_trajectory.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy

from geometry_msgs.msg import PoseStamped
from mavros_msgs.msg import State, PositionTarget
from mavros_msgs.srv import CommandBool, SetMode

import threading
import time
import math
import numpy as np
from scipy import interpolate


# ============================================================
# EDIT THIS: Your gate coordinates (x, y) from record_gates.py
# First and last entries are placeholders - auto-replaced with takeoff position
# ============================================================
GATES = [
    {'x': 0.0, 'y': 0.0},      # START (auto-replaced with takeoff position)
    {'x': 3.596, 'y': -4.057},  # Gate_1
    {'x': 5.526, 'y': -3.434},  # Gate_2
    {'x': 7.336, 'y': -4.856},  # Gate_3
    {'x': 7.09, 'y': -7.301},   # Gate_4
    {'x': 0.0, 'y': 0.0},      # END (auto-replaced with takeoff position)
]
# ============================================================


class GateTrajectory(Node):
    def __init__(self):
        super().__init__('gate_trajectory')
        
        # ============ CONFIGURATION ============
        self.ALTITUDE = 0.8             # meters
        self.TOTAL_TIME = 12.0          # seconds for entire path
        self.NUM_LAPS = 2               # number of times to run the circuit
        self.SETPOINT_RATE = 50         # Hz
        self.USE_ACTUAL_START = True    # Replace first/last waypoint with actual position
        # =======================================
        
        self.get_logger().info('=' * 50)
        self.get_logger().info('GATE TRAJECTORY')
        self.get_logger().info(f'Altitude: {self.ALTITUDE}m')
        self.get_logger().info(f'Total time: {self.TOTAL_TIME}s')
        self.get_logger().info(f'Gates: {len(GATES)}')
        self.get_logger().info('=' * 50)
        
        # State
        self.current_state = State()
        self.current_pose = PoseStamped()
        self.got_pose = False
        self.user_confirmed = False
        self.start_position = None
        self.trajectory_start_time = None
        
        # Trajectory splines (initialized after getting start position)
        self.spline_x = None
        self.spline_y = None
        self.spline_vx = None
        self.spline_vy = None
        
        # QoS
        qos = QoSProfile(
            reliability=ReliabilityPolicy.BEST_EFFORT,
            durability=DurabilityPolicy.VOLATILE,
            depth=10
        )
        
        # Subscribers
        self.state_sub = self.create_subscription(
            State, '/mavros/state', self.state_cb, 10)
        self.pose_sub = self.create_subscription(
            PoseStamped, '/mavros/local_position/pose', self.pose_cb, qos)
        
        # Publishers
        self.pos_setpoint_pub = self.create_publisher(
            PoseStamped, '/mavros/setpoint_position/local', 10)
        self.raw_setpoint_pub = self.create_publisher(
            PositionTarget, '/mavros/setpoint_raw/local', 10)
        
        # Services
        self.arm_client = self.create_client(CommandBool, '/mavros/cmd/arming')
        self.mode_client = self.create_client(SetMode, '/mavros/set_mode')
        
        self.get_logger().info('Waiting for MAVROS services...')
        self.arm_client.wait_for_service(timeout_sec=10.0)
        self.mode_client.wait_for_service(timeout_sec=10.0)
        self.get_logger().info('MAVROS ready!')
        
        # Takeoff target
        self.takeoff_target = PoseStamped()
        self.takeoff_target.header.frame_id = 'map'
        
        # Timer
        self.timer = self.create_timer(1.0 / self.SETPOINT_RATE, self.loop)
        
        # Input thread
        self.input_thread = threading.Thread(target=self.wait_for_confirmation)
        self.input_thread.daemon = True
        self.input_thread.start()
        
        self.phase = 'WAIT_CONNECTION'
        self.setpoint_count = 0
        
    def state_cb(self, msg):
        self.current_state = msg
        
    def pose_cb(self, msg):
        self.current_pose = msg
        if not self.got_pose:
            self.got_pose = True
            self.start_position = (
                msg.pose.position.x,
                msg.pose.position.y,
                msg.pose.position.z
            )
            self.generate_trajectory()
            self.get_logger().info(
                f'Start position: ({self.start_position[0]:.2f}, '
                f'{self.start_position[1]:.2f}, {self.start_position[2]:.2f})'
            )
    
    def generate_trajectory(self):
        """Generate smooth cubic spline through gates"""
        gates = GATES.copy()
        
        # Replace first and last waypoints with actual start position
        if self.USE_ACTUAL_START:
            gates[0] = {'x': self.start_position[0], 'y': self.start_position[1]}
            gates[-1] = {'x': self.start_position[0], 'y': self.start_position[1]}
        
        # Extract x, y coordinates
        x_points = [g['x'] for g in gates]
        y_points = [g['y'] for g in gates]
        
        # Time points (evenly spaced)
        n = len(gates)
        t_points = np.linspace(0, self.TOTAL_TIME, n)
        
        # Create cubic splines
        # Use 'natural' boundary conditions for smooth start/end
        self.spline_x = interpolate.CubicSpline(t_points, x_points, bc_type='clamped')
        self.spline_y = interpolate.CubicSpline(t_points, y_points, bc_type='clamped')
        
        # Derivative splines for velocity
        self.spline_vx = self.spline_x.derivative()
        self.spline_vy = self.spline_y.derivative()
        
        # Log trajectory info
        self.get_logger().info('Trajectory generated:')
        for i, g in enumerate(gates):
            t = t_points[i]
            self.get_logger().info(f"  t={t:.1f}s: ({g['x']:.2f}, {g['y']:.2f})")
        
        # Calculate approximate max velocity
        t_test = np.linspace(0, self.TOTAL_TIME, 100)
        vx_test = self.spline_vx(t_test)
        vy_test = self.spline_vy(t_test)
        v_test = np.sqrt(vx_test**2 + vy_test**2)
        self.get_logger().info(f'Max velocity: ~{np.max(v_test):.2f} m/s')
    
    def get_trajectory_point(self, t):
        """Get position and velocity at time t (supports multiple laps)"""
        # Wrap time for multiple laps
        t_lap = t % self.TOTAL_TIME  # Time within current lap
        
        # Clamp to avoid edge cases
        t_lap = max(0, min(t_lap, self.TOTAL_TIME - 0.001))
        
        x = float(self.spline_x(t_lap))
        y = float(self.spline_y(t_lap))
        z = self.ALTITUDE
        
        vx = float(self.spline_vx(t_lap))
        vy = float(self.spline_vy(t_lap))
        vz = 0.0
        
        return x, y, z, vx, vy, vz
    
    def publish_trajectory_setpoint(self, x, y, z, vx, vy, vz):
        """Publish position + velocity setpoint"""
        msg = PositionTarget()
        msg.header.stamp = self.get_clock().now().to_msg()
        msg.header.frame_id = 'map'
        msg.coordinate_frame = PositionTarget.FRAME_LOCAL_NED
        
        # Use position + velocity
        msg.type_mask = (
            PositionTarget.IGNORE_AFX |
            PositionTarget.IGNORE_AFY |
            PositionTarget.IGNORE_AFZ |
            PositionTarget.IGNORE_YAW_RATE
        )
        
        msg.position.x = x
        msg.position.y = y
        msg.position.z = z
        
        msg.velocity.x = vx
        msg.velocity.y = vy
        msg.velocity.z = vz
        
        # Yaw: face direction of travel (if moving)
        speed = math.sqrt(vx*vx + vy*vy)
        if speed > 0.1:
            msg.yaw = math.atan2(vy, vx)
        else:
            # Keep current yaw when slow
            msg.yaw = self.get_current_yaw()
        
        self.raw_setpoint_pub.publish(msg)
    
    def get_current_yaw(self):
        """Extract yaw from current pose"""
        q = self.current_pose.pose.orientation
        siny_cosp = 2.0 * (q.w * q.z + q.x * q.y)
        cosy_cosp = 1.0 - 2.0 * (q.y * q.y + q.z * q.z)
        return math.atan2(siny_cosp, cosy_cosp)
    
    def publish_takeoff_setpoint(self):
        """Publish simple position setpoint"""
        self.takeoff_target.header.stamp = self.get_clock().now().to_msg()
        self.pos_setpoint_pub.publish(self.takeoff_target)
    
    def wait_for_confirmation(self):
        """Wait for user confirmation"""
        while not self.got_pose or not self.current_state.connected:
            time.sleep(0.1)
        
        print('\n' + '=' * 50)
        print('GATE TRAJECTORY')
        print('=' * 50)
        print('')
        print('Waypoints:')
        gates = GATES.copy()
        if self.USE_ACTUAL_START:
            gates[0] = {'x': self.start_position[0], 'y': self.start_position[1]}
            gates[-1] = {'x': self.start_position[0], 'y': self.start_position[1]}
        
        for i, g in enumerate(gates):
            label = 'Start' if i == 0 else ('End' if i == len(gates)-1 else f'Gate {i}')
            print(f"  [{i}] {label}: ({g['x']:.2f}, {g['y']:.2f})")
        
        print('')
        print(f'Laps: {self.NUM_LAPS}')
        print(f'Time per lap: {self.TOTAL_TIME}s')
        print(f'Total flight time: {self.TOTAL_TIME * self.NUM_LAPS}s')
        print(f'Altitude: {self.ALTITUDE}m')
        print('')
        print('SAFETY:')
        print('  • RC ready for POSITION mode takeover')
        print('  • Clear path between all gates')
        print('=' * 50)
        input('\n>>> Press ENTER to start (Ctrl+C to abort) <<<\n')
        
        self.user_confirmed = True
        self.get_logger().info('User confirmed - Starting!')
    
    def loop(self):
        if self.phase == 'WAIT_CONNECTION':
            if self.current_state.connected and self.got_pose:
                # Takeoff target = first trajectory point
                x, y, z, _, _, _ = self.get_trajectory_point(0)
                self.takeoff_target.pose.position.x = x
                self.takeoff_target.pose.position.y = y
                self.takeoff_target.pose.position.z = z
                self.takeoff_target.pose.orientation = self.current_pose.pose.orientation
                self.phase = 'WAIT_USER'
                
        elif self.phase == 'WAIT_USER':
            if self.user_confirmed:
                self.phase = 'STREAM_SETPOINTS'
                self.get_logger().info('Streaming setpoints...')
            if self.got_pose:
                self.publish_takeoff_setpoint()
                
        elif self.phase == 'STREAM_SETPOINTS':
            self.publish_takeoff_setpoint()
            self.setpoint_count += 1
            if self.setpoint_count > 100:
                self.set_mode('OFFBOARD')
                self.phase = 'OFFBOARD'
                
        elif self.phase == 'OFFBOARD':
            self.publish_takeoff_setpoint()
            if self.current_state.mode == 'OFFBOARD':
                self.get_logger().info('OFFBOARD active - Arming!')
                self.arm(True)
                self.phase = 'ARM'
            else:
                self.set_mode('OFFBOARD')
                
        elif self.phase == 'ARM':
            self.publish_takeoff_setpoint()
            if self.current_state.armed:
                self.get_logger().info('ARMED - Taking off!')
                self.phase = 'TAKEOFF'
            else:
                self.arm(True)
                
        elif self.phase == 'TAKEOFF':
            self.publish_takeoff_setpoint()
            dx = self.current_pose.pose.position.x - self.takeoff_target.pose.position.x
            dy = self.current_pose.pose.position.y - self.takeoff_target.pose.position.y
            dz = self.current_pose.pose.position.z - self.takeoff_target.pose.position.z
            dist = math.sqrt(dx*dx + dy*dy + dz*dz)
            
            if dist < 0.2:
                self.get_logger().info('At start position - Beginning trajectory!')
                self.trajectory_start_time = time.time()
                self.phase = 'TRAJECTORY'
            else:
                self.get_logger().info(f'Taking off: {dist:.2f}m to start', throttle_duration_sec=1.0)
                
        elif self.phase == 'TRAJECTORY':
            t = time.time() - self.trajectory_start_time
            total_mission_time = self.TOTAL_TIME * self.NUM_LAPS
            
            if t >= total_mission_time:
                self.get_logger().info('Trajectory complete - Landing!')
                self.phase = 'LAND'
            else:
                x, y, z, vx, vy, vz = self.get_trajectory_point(t)
                self.publish_trajectory_setpoint(x, y, z, vx, vy, vz)
                
                current_lap = int(t / self.TOTAL_TIME) + 1
                lap_progress = (t % self.TOTAL_TIME) / self.TOTAL_TIME * 100
                speed = math.sqrt(vx*vx + vy*vy)
                
                self.get_logger().info(
                    f'Lap {current_lap}/{self.NUM_LAPS} | {lap_progress:.0f}% | Speed: {speed:.2f} m/s | '
                    f'Target: ({x:.2f}, {y:.2f}) | '
                    f'Actual: ({self.current_pose.pose.position.x:.2f}, '
                    f'{self.current_pose.pose.position.y:.2f})',
                    throttle_duration_sec=0.5
                )
                
        elif self.phase == 'LAND':
            self.set_mode('AUTO.LAND')
            self.phase = 'LANDING'
            
        elif self.phase == 'LANDING':
            if not self.current_state.armed:
                self.get_logger().info('=' * 50)
                self.get_logger().info('MISSION COMPLETE!')
                self.get_logger().info('=' * 50)
                self.phase = 'DONE'
            else:
                alt = self.current_pose.pose.position.z
                self.get_logger().info(f'Landing... {alt:.2f}m', throttle_duration_sec=1.0)
                
        elif self.phase == 'DONE':
            pass
    
    def set_mode(self, mode):
        req = SetMode.Request()
        req.custom_mode = mode
        self.mode_client.call_async(req)
        
    def arm(self, value):
        req = CommandBool.Request()
        req.value = value
        self.arm_client.call_async(req)


def main():
    rclpy.init()
    node = GateTrajectory()
    
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().warn('Ctrl+C - Emergency landing!')
        node.set_mode('AUTO.LAND')
        time.sleep(1.0)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
