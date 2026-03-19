#!/usr/bin/env python3
"""
Safe Offboard Takeoff with Manual Confirmation
ROS2 Jazzy + MAVROS + PX4

This version requires you to press ENTER before arming.
Keep your RC transmitter ready to switch back to POSITION mode if needed!

Usage:
    python3 offboard_safe.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy

from geometry_msgs.msg import PoseStamped
from mavros_msgs.msg import State
from mavros_msgs.srv import CommandBool, SetMode

import threading
import time
import sys


class SafeOffboard(Node):
    def __init__(self):
        super().__init__('safe_offboard')
        
        # ============ CONFIGURATION ============
        self.TARGET_ALTITUDE = 1.0      # meters
        self.SETPOINT_RATE = 20         # Hz
        self.HOVER_DURATION = 10.0      # seconds (0 = indefinite)
        # =======================================
        
        self.get_logger().info('=' * 50)
        self.get_logger().info('SAFE OFFBOARD TAKEOFF')
        self.get_logger().info(f'Target altitude: {self.TARGET_ALTITUDE}m')
        self.get_logger().info(f'Hover duration: {self.HOVER_DURATION}s')
        self.get_logger().info('=' * 50)
        
        # State
        self.current_state = State()
        self.current_pose = PoseStamped()
        self.got_pose = False
        self.user_confirmed = False
        self.should_land = False
        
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
        
        # Target
        self.target = PoseStamped()
        self.target.header.frame_id = 'map'
        
        # Timer
        self.timer = self.create_timer(1.0 / self.SETPOINT_RATE, self.loop)
        
        # Start input thread
        self.input_thread = threading.Thread(target=self.wait_for_confirmation)
        self.input_thread.daemon = True
        self.input_thread.start()
        
        self.phase = 'WAIT_CONNECTION'
        self.setpoint_count = 0
        self.hover_start_time = None
        
    def state_cb(self, msg):
        self.current_state = msg
        
    def pose_cb(self, msg):
        self.current_pose = msg
        if not self.got_pose:
            self.got_pose = True
            # Set initial target at current XY, target altitude
            self.target.pose.position.x = msg.pose.position.x
            self.target.pose.position.y = msg.pose.position.y
            self.target.pose.position.z = self.TARGET_ALTITUDE
            self.target.pose.orientation = msg.pose.orientation
            self.get_logger().info(
                f'Position lock: x={msg.pose.position.x:.2f}, '
                f'y={msg.pose.position.y:.2f}, z={msg.pose.position.z:.2f}'
            )
    
    def wait_for_confirmation(self):
        """Wait for user to press ENTER"""
        while not self.got_pose or not self.current_state.connected:
            time.sleep(0.1)
        
        print('\n' + '=' * 50)
        print('PRE-FLIGHT CHECKLIST:')
        print('  [✓] FCU connected')
        print('  [✓] Position estimate valid')
        print(f'  [✓] Target altitude: {self.TARGET_ALTITUDE}m')
        print('')
        print('SAFETY REMINDERS:')
        print('  • Keep RC transmitter in hand')
        print('  • Be ready to switch to POSITION mode')
        print('  • Clear the area around the drone')
        print('=' * 50)
        input('\n>>> Press ENTER to arm and takeoff (Ctrl+C to abort) <<<\n')
        
        self.user_confirmed = True
        self.get_logger().info('User confirmed - starting takeoff sequence!')
    
    def loop(self):
        # Always publish setpoints when we have a target
        if self.got_pose:
            self.target.header.stamp = self.get_clock().now().to_msg()
            self.setpoint_pub.publish(self.target)
        
        # Phase machine
        if self.phase == 'WAIT_CONNECTION':
            if self.current_state.connected and self.got_pose:
                self.get_logger().info('Waiting for user confirmation...')
                self.phase = 'WAIT_USER'
                
        elif self.phase == 'WAIT_USER':
            if self.user_confirmed:
                self.phase = 'STREAM_SETPOINTS'
                self.get_logger().info('Streaming setpoints before offboard...')
                
        elif self.phase == 'STREAM_SETPOINTS':
            self.setpoint_count += 1
            if self.setpoint_count > 40:  # 2 seconds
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
                self.get_logger().info('ARMED - Taking off!')
                self.phase = 'TAKEOFF'
            else:
                self.arm(True)
                
        elif self.phase == 'TAKEOFF':
            alt = self.current_pose.pose.position.z
            if alt >= self.TARGET_ALTITUDE - 0.1:
                self.get_logger().info(f'Reached {alt:.2f}m - Hovering!')
                self.hover_start_time = time.time()
                self.phase = 'HOVER'
            else:
                self.get_logger().info(f'Altitude: {alt:.2f}m', throttle_duration_sec=1.0)
                
        elif self.phase == 'HOVER':
            alt = self.current_pose.pose.position.z
            elapsed = time.time() - self.hover_start_time
            
            if self.HOVER_DURATION > 0 and elapsed >= self.HOVER_DURATION:
                self.get_logger().info('Hover complete - Landing!')
                self.phase = 'LAND'
            else:
                remaining = self.HOVER_DURATION - elapsed if self.HOVER_DURATION > 0 else 0
                self.get_logger().info(
                    f'Hovering at {alt:.2f}m | {remaining:.1f}s remaining',
                    throttle_duration_sec=2.0
                )
                
        elif self.phase == 'LAND':
            self.set_mode('AUTO.LAND')
            self.phase = 'LANDING'
            
        elif self.phase == 'LANDING':
            if not self.current_state.armed:
                self.get_logger().info('Landed and disarmed!')
                self.phase = 'DONE'
            else:
                alt = self.current_pose.pose.position.z
                self.get_logger().info(f'Landing... {alt:.2f}m', throttle_duration_sec=1.0)
                
        elif self.phase == 'DONE':
            self.get_logger().info('Mission complete!', throttle_duration_sec=5.0)
    
    def set_mode(self, mode):
        req = SetMode.Request()
        req.custom_mode = mode
        self.mode_client.call_async(req)
        
    def arm(self, value):
        req = CommandBool.Request()
        req.value = value
        self.arm_client.call_async(req)
    
    def emergency_land(self):
        self.get_logger().warn('EMERGENCY LAND!')
        self.set_mode('AUTO.LAND')


def main():
    rclpy.init()
    node = SafeOffboard()
    
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        node.get_logger().warn('Ctrl+C detected - Landing!')
        node.set_mode('AUTO.LAND')
        time.sleep(1.0)
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
