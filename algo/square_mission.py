#!/usr/bin/env python3
"""
Square Flight Pattern - 1m x 1m
ROS2 Jazzy + MAVROS + PX4

Takeoff -> Fly square pattern -> Return to start -> Land

     2 -------- 3
     |          |
     |          |
     |          |
Start/1 ------ 4

Usage:
    python3 square_mission.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy

from geometry_msgs.msg import PoseStamped
from mavros_msgs.msg import State
from mavros_msgs.srv import CommandBool, SetMode

import threading
import time
import math


class SquareMission(Node):
    def __init__(self):
        super().__init__('square_mission')
        
        # ============ CONFIGURATION ============
        self.ALTITUDE = 1.0             # meters
        self.SQUARE_SIZE = 1.0          # meters per side
        self.WAYPOINT_TOLERANCE = 0.15  # meters - how close to waypoint before moving on
        self.VELOCITY = 0.3             # approximate m/s (controlled by PX4)
        self.SETPOINT_RATE = 20         # Hz
        self.HOVER_TIME_AT_WP = 1.0     # seconds to hover at each waypoint
        # =======================================
        
        self.get_logger().info('=' * 50)
        self.get_logger().info('SQUARE MISSION')
        self.get_logger().info(f'Altitude: {self.ALTITUDE}m')
        self.get_logger().info(f'Square size: {self.SQUARE_SIZE}m x {self.SQUARE_SIZE}m')
        self.get_logger().info('=' * 50)
        
        # State
        self.current_state = State()
        self.current_pose = PoseStamped()
        self.got_pose = False
        self.user_confirmed = False
        self.start_position = None
        
        # Waypoints (will be populated relative to start position)
        self.waypoints = []
        self.current_wp_index = 0
        self.wp_reached_time = None
        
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
        
        # Publisher
        self.setpoint_pub = self.create_publisher(
            PoseStamped, '/mavros/setpoint_position/local', 10)
        
        # Services
        self.arm_client = self.create_client(CommandBool, '/mavros/cmd/arming')
        self.mode_client = self.create_client(SetMode, '/mavros/set_mode')
        
        # Wait for services
        self.get_logger().info('Waiting for MAVROS services...')
        self.arm_client.wait_for_service(timeout_sec=10.0)
        self.mode_client.wait_for_service(timeout_sec=10.0)
        self.get_logger().info('MAVROS ready!')
        
        # Target setpoint
        self.target = PoseStamped()
        self.target.header.frame_id = 'map'
        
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
            self.start_yaw = self.get_yaw_from_quaternion(msg.pose.orientation)
            self.generate_waypoints()
            self.get_logger().info(
                f'Start position: x={self.start_position[0]:.2f}, '
                f'y={self.start_position[1]:.2f}, z={self.start_position[2]:.2f}'
            )
    
    def get_yaw_from_quaternion(self, q):
        """Extract yaw from quaternion"""
        siny_cosp = 2.0 * (q.w * q.z + q.x * q.y)
        cosy_cosp = 1.0 - 2.0 * (q.y * q.y + q.z * q.z)
        return math.atan2(siny_cosp, cosy_cosp)
    
    def generate_waypoints(self):
        """Generate square waypoints relative to start position"""
        x0, y0, _ = self.start_position
        z = self.ALTITUDE
        s = self.SQUARE_SIZE
        
        # Square pattern (relative to start, in local frame)
        # WP0: Start (takeoff point)
        # WP1: Forward (+X)
        # WP2: Forward + Left (+X, +Y)
        # WP3: Left (+Y)
        # WP4: Back to start
        
        self.waypoints = [
            {'name': 'Takeoff',  'x': x0,     'y': y0,     'z': z},
            {'name': 'WP1',      'x': x0 + s, 'y': y0,     'z': z},
            {'name': 'WP2',      'x': x0 + s, 'y': y0 + s, 'z': z},
            {'name': 'WP3',      'x': x0,     'y': y0 + s, 'z': z},
            {'name': 'Return',   'x': x0,     'y': y0,     'z': z},
        ]
        
        self.get_logger().info('Waypoints generated:')
        for i, wp in enumerate(self.waypoints):
            self.get_logger().info(
                f"  [{i}] {wp['name']}: ({wp['x']:.2f}, {wp['y']:.2f}, {wp['z']:.2f})"
            )
    
    def wait_for_confirmation(self):
        """Wait for user confirmation"""
        while not self.got_pose or not self.current_state.connected:
            time.sleep(0.1)
        
        print('\n' + '=' * 50)
        print('SQUARE MISSION READY')
        print('')
        print('Flight plan:')
        for i, wp in enumerate(self.waypoints):
            print(f"  [{i}] {wp['name']}: ({wp['x']:.2f}, {wp['y']:.2f}, {wp['z']:.2f})")
        print('')
        print('SAFETY REMINDERS:')
        print('  • Keep RC transmitter ready')
        print('  • Flip to POSITION mode to abort')
        print('  • Clear 2m x 2m area around drone')
        print('=' * 50)
        input('\n>>> Press ENTER to start mission (Ctrl+C to abort) <<<\n')
        
        self.user_confirmed = True
        self.get_logger().info('User confirmed - Starting mission!')
    
    def get_distance_to_target(self):
        """Calculate 3D distance to current waypoint"""
        if self.current_wp_index >= len(self.waypoints):
            return 0.0
        
        wp = self.waypoints[self.current_wp_index]
        dx = self.current_pose.pose.position.x - wp['x']
        dy = self.current_pose.pose.position.y - wp['y']
        dz = self.current_pose.pose.position.z - wp['z']
        return math.sqrt(dx*dx + dy*dy + dz*dz)
    
    def update_setpoint(self):
        """Update target setpoint to current waypoint"""
        if self.current_wp_index < len(self.waypoints):
            wp = self.waypoints[self.current_wp_index]
            self.target.pose.position.x = wp['x']
            self.target.pose.position.y = wp['y']
            self.target.pose.position.z = wp['z']
            # Keep current orientation
            self.target.pose.orientation = self.current_pose.pose.orientation
    
    def loop(self):
        # Always publish setpoints
        if self.got_pose:
            self.target.header.stamp = self.get_clock().now().to_msg()
            self.setpoint_pub.publish(self.target)
        
        # Phase machine
        if self.phase == 'WAIT_CONNECTION':
            if self.current_state.connected and self.got_pose:
                # Initialize target to current position
                self.target.pose.position.x = self.current_pose.pose.position.x
                self.target.pose.position.y = self.current_pose.pose.position.y
                self.target.pose.position.z = self.current_pose.pose.position.z
                self.target.pose.orientation = self.current_pose.pose.orientation
                self.phase = 'WAIT_USER'
                
        elif self.phase == 'WAIT_USER':
            if self.user_confirmed:
                self.phase = 'STREAM_SETPOINTS'
                self.get_logger().info('Streaming setpoints...')
                
        elif self.phase == 'STREAM_SETPOINTS':
            self.setpoint_count += 1
            if self.setpoint_count > 40:
                self.set_mode('OFFBOARD')
                self.phase = 'OFFBOARD'
                
        elif self.phase == 'OFFBOARD':
            if self.current_state.mode == 'OFFBOARD':
                self.get_logger().info('OFFBOARD active - Arming!')
                self.arm(True)
                self.phase = 'ARM'
            else:
                self.set_mode('OFFBOARD')
                
        elif self.phase == 'ARM':
            if self.current_state.armed:
                self.get_logger().info('ARMED - Starting waypoint navigation!')
                self.current_wp_index = 0
                self.update_setpoint()
                self.phase = 'NAVIGATE'
            else:
                self.arm(True)
                
        elif self.phase == 'NAVIGATE':
            dist = self.get_distance_to_target()
            wp = self.waypoints[self.current_wp_index]
            
            # Check if we reached waypoint
            if dist < self.WAYPOINT_TOLERANCE:
                if self.wp_reached_time is None:
                    self.wp_reached_time = time.time()
                    self.get_logger().info(
                        f"Reached {wp['name']} - hovering for {self.HOVER_TIME_AT_WP}s"
                    )
                
                # Check if hover time elapsed
                if time.time() - self.wp_reached_time >= self.HOVER_TIME_AT_WP:
                    self.wp_reached_time = None
                    self.current_wp_index += 1
                    
                    if self.current_wp_index >= len(self.waypoints):
                        self.get_logger().info('All waypoints complete - Landing!')
                        self.phase = 'LAND'
                    else:
                        next_wp = self.waypoints[self.current_wp_index]
                        self.get_logger().info(
                            f"Moving to {next_wp['name']} "
                            f"({next_wp['x']:.2f}, {next_wp['y']:.2f}, {next_wp['z']:.2f})"
                        )
                        self.update_setpoint()
            else:
                # Still navigating
                self.get_logger().info(
                    f"-> {wp['name']} | dist: {dist:.2f}m | "
                    f"pos: ({self.current_pose.pose.position.x:.2f}, "
                    f"{self.current_pose.pose.position.y:.2f}, "
                    f"{self.current_pose.pose.position.z:.2f})",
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
            pass  # Mission finished
    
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
    node = SquareMission()
    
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
