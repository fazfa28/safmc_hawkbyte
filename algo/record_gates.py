#!/usr/bin/env python3
"""
Gate Position Recorder
Move drone manually to each gate, press ENTER to record position.
Outputs coordinates for use in trajectory generator.

Usage:
    python3 record_gates.py
"""

import rclpy
from rclpy.node import Node
from rclpy.qos import QoSProfile, ReliabilityPolicy, DurabilityPolicy
from geometry_msgs.msg import PoseStamped
import json


class GateRecorder(Node):
    def __init__(self):
        super().__init__('gate_recorder')
        
        self.current_pose = None
        
        qos = QoSProfile(
            reliability=ReliabilityPolicy.BEST_EFFORT,
            durability=DurabilityPolicy.VOLATILE,
            depth=10
        )
        
        self.pose_sub = self.create_subscription(
            PoseStamped, 
            '/mavros/local_position/pose', 
            self.pose_cb, 
            qos
        )
        
        self.gates = []
        self.get_logger().info('Gate Position Recorder Started')
        self.get_logger().info('Waiting for position data...')
        
    def pose_cb(self, msg):
        self.current_pose = msg
    
    def record_interactive(self):
        """Interactive recording session"""
        import time
        
        # Wait for pose data
        while self.current_pose is None:
            rclpy.spin_once(self, timeout_sec=0.1)
            
        print('\n' + '=' * 50)
        print('GATE POSITION RECORDER')
        print('=' * 50)
        print('')
        print('Instructions:')
        print('  1. Move drone to each gate position (by hand or RC)')
        print('  2. Press ENTER to record current position')
        print('  3. Type "done" when finished')
        print('  4. Type "undo" to remove last point')
        print('  5. Type "show" to display all recorded points')
        print('')
        print('=' * 50)
        
        gate_num = 1
        
        while True:
            # Update pose
            rclpy.spin_once(self, timeout_sec=0.01)
            
            if self.current_pose is None:
                print('Waiting for position data...')
                time.sleep(0.5)
                continue
            
            x = self.current_pose.pose.position.x
            y = self.current_pose.pose.position.y
            z = self.current_pose.pose.position.z
            
            print(f'\nCurrent position: x={x:.3f}, y={y:.3f}, z={z:.3f}')
            user_input = input(f'Press ENTER to record Gate {gate_num} (or type command): ').strip().lower()
            
            if user_input == 'done':
                break
            elif user_input == 'undo':
                if self.gates:
                    removed = self.gates.pop()
                    gate_num -= 1
                    print(f'Removed: {removed["name"]}')
                else:
                    print('No gates to remove')
            elif user_input == 'show':
                self.print_gates()
            elif user_input == '':
                # Record current position
                # Get fresh reading
                rclpy.spin_once(self, timeout_sec=0.01)
                x = self.current_pose.pose.position.x
                y = self.current_pose.pose.position.y
                z = self.current_pose.pose.position.z
                
                gate = {
                    'name': f'Gate_{gate_num}',
                    'x': round(x, 3),
                    'y': round(y, 3),
                    'z': round(z, 3)
                }
                self.gates.append(gate)
                print(f'✓ Recorded {gate["name"]}: ({gate["x"]}, {gate["y"]}, {gate["z"]})')
                gate_num += 1
            else:
                print('Unknown command. Use: ENTER, done, undo, show')
        
        self.print_gates()
        self.save_gates()
    
    def print_gates(self):
        """Print all recorded gates"""
        print('\n' + '=' * 50)
        print('RECORDED GATES:')
        print('=' * 50)
        
        if not self.gates:
            print('No gates recorded yet')
            return
            
        for i, gate in enumerate(self.gates):
            print(f"  [{i}] {gate['name']}: x={gate['x']:.3f}, y={gate['y']:.3f}, z={gate['z']:.3f}")
        
        # Print as Python list for copy-paste
        print('\n' + '-' * 50)
        print('Copy-paste for trajectory script:')
        print('-' * 50)
        print('GATES = [')
        for gate in self.gates:
            print(f"    {{'x': {gate['x']}, 'y': {gate['y']}}},  # {gate['name']}")
        print(']')
        print('')
    
    def save_gates(self):
        """Save gates to JSON file"""
        if not self.gates:
            print('No gates to save')
            return
            
        filename = 'gates.json'
        with open(filename, 'w') as f:
            json.dump(self.gates, f, indent=2)
        print(f'Gates saved to {filename}')


def main():
    rclpy.init()
    node = GateRecorder()
    
    try:
        node.record_interactive()
    except KeyboardInterrupt:
        print('\nAborted')
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
