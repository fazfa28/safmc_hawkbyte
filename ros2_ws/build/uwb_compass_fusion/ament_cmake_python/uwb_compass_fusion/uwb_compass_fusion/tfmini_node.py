#!/usr/bin/env python3
"""
TFmini-S ROS2 Publisher Node
Publishes range data to /tfmini/range (sensor_msgs/Range)
"""

import rclpy
from rclpy.node import Node
from sensor_msgs.msg import Range
import serial


class TFminiNode(Node):
    def __init__(self):
        super().__init__('tfmini_node')
        
        # Parameters
        self.declare_parameter('port', '/dev/tfmini')
        self.declare_parameter('baudrate', 115200)
        self.declare_parameter('frame_id', 'tfmini_link')
        
        port = self.get_parameter('port').value
        baudrate = self.get_parameter('baudrate').value
        self.frame_id = self.get_parameter('frame_id').value
        
        # Publisher
        self.pub = self.create_publisher(Range, '/tfmini/range', 10)
        
        # Serial connection
        try:
            self.ser = serial.Serial(port, baudrate, timeout=0.01)
            self.get_logger().info(f'TFmini connected on {port}')
        except serial.SerialException as e:
            self.get_logger().error(f'Failed to open serial port: {e}')
            raise
        
        # Buffer for parsing
        self.buffer = bytearray()
        
        # Timer at 100Hz
        self.timer = self.create_timer(0.01, self.read_and_publish)
    
    def read_and_publish(self):
        """Read serial data and publish valid frames"""
        if self.ser.in_waiting > 0:
            self.buffer.extend(self.ser.read(self.ser.in_waiting))
        
        # Process complete frames (9 bytes each)
        while len(self.buffer) >= 9:
            # Find frame header (0x59 0x59)
            if self.buffer[0] != 0x59:
                self.buffer.pop(0)
                continue
            if self.buffer[1] != 0x59:
                self.buffer.pop(0)
                continue
            
            # Verify checksum
            checksum = sum(self.buffer[:8]) & 0xFF
            if checksum != self.buffer[8]:
                self.buffer.pop(0)
                continue
            
            # Parse data
            distance_cm = self.buffer[2] | (self.buffer[3] << 8)
            strength = self.buffer[4] | (self.buffer[5] << 8)
            
            # Remove processed frame
            del self.buffer[:9]
            
            # Publish if valid reading
            if strength > 100 and distance_cm < 1200:
                msg = Range()
                msg.header.stamp = self.get_clock().now().to_msg()
                msg.header.frame_id = self.frame_id
                msg.radiation_type = Range.INFRARED
                msg.field_of_view = 0.04
                msg.min_range = 0.1
                msg.max_range = 12.0
                msg.range = distance_cm / 100.0  # Convert to meters
                self.pub.publish(msg)
    
    def destroy_node(self):
        if hasattr(self, 'ser') and self.ser.is_open:
            self.ser.close()
        super().destroy_node()


def main(args=None):
    rclpy.init(args=args)
    node = TFminiNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
