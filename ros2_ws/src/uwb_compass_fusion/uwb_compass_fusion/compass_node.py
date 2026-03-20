#!/usr/bin/env python3
"""
RION Compass ROS2 Publisher Node (DCM250B/DCM360B)
Publishes ENU yaw to /compass/yaw (std_msgs/Float64) in radians
"""

import rclpy
from rclpy.node import Node
from std_msgs.msg import Float64
import serial
import math


def wrap_pi(angle: float) -> float:
    """Wrap angle to [-pi, pi]"""
    angle = math.fmod(angle + math.pi, 2.0 * math.pi)
    if angle <= 0:
        angle += 2.0 * math.pi
    return angle - math.pi


def decode_bcd_data(data3bytes: bytes) -> float:
    """Decode BCD-encoded angle from RION compass"""
    sign = -1 if (data3bytes[0] & 0x40) != 0 else 1
    hundreds = data3bytes[0] & 0x0F
    tens = (data3bytes[1] >> 4) & 0x0F
    ones = data3bytes[1] & 0x0F
    tens_ones = tens * 10 + ones
    dec_tens = (data3bytes[2] >> 4) & 0x0F
    dec_ones = data3bytes[2] & 0x0F
    decimal_part = (dec_tens * 10 + dec_ones) / 100.0
    return sign * (hundreds * 100 + tens_ones + decimal_part)


class CompassNode(Node):
    def __init__(self):
        super().__init__('compass_node')
        
        # Parameters
        self.declare_parameter('port', '/dev/ttyAMA0')
        self.declare_parameter('baudrate', 9600)
        self.declare_parameter('query_rate', 20.0)  # Hz
        
        port = self.get_parameter('port').value
        baudrate = self.get_parameter('baudrate').value
        query_rate = self.get_parameter('query_rate').value
        
        # Publisher
        self.pub = self.create_publisher(Float64, '/compass/yaw', 10)
        
        # Serial connection
        try:
            self.ser = serial.Serial(port, baudrate, timeout=0.1)
            self.get_logger().info(f'Compass connected on {port}')
        except serial.SerialException as e:
            self.get_logger().error(f'Failed to open serial port: {e}')
            raise
        
        # Query command: 68 04 FF 04 07
        self.query_cmd = bytes([0x68, 0x04, 0xFF, 0x04, 0x07])
        
        # Buffer for parsing
        self.buffer = bytearray()
        
        # Timer for sending query
        self.query_timer = self.create_timer(1.0 / query_rate, self.send_query)
        
        # Timer for reading response (faster, 100Hz)
        self.read_timer = self.create_timer(0.01, self.read_and_publish)
    
    def send_query(self):
        """Send query command to compass"""
        self.ser.write(self.query_cmd)
    
    def read_and_publish(self):
        """Read serial data and publish yaw"""
        # Read available data
        if self.ser.in_waiting > 0:
            self.buffer.extend(self.ser.read(self.ser.in_waiting))
        
        # Process frames (13 bytes each)
        while len(self.buffer) >= 13:
            # Find frame header 0x68
            if self.buffer[0] != 0x68:
                self.buffer.pop(0)
                continue
            
            # Check command byte 0x84
            if self.buffer[3] != 0x84:
                self.buffer.pop(0)
                continue
            
            # Parse yaw from bytes 10-12
            yaw_deg = decode_bcd_data(bytes(self.buffer[10:13]))
            
            # Remove processed frame
            del self.buffer[:13]
            
            # Convert compass heading to ENU yaw (same as original cpp)
            compass_rad = yaw_deg * math.pi / 180.0
            enu_yaw = math.pi / 2.0 - compass_rad
            enu_yaw = wrap_pi(enu_yaw)
            
            # Publish
            msg = Float64()
            msg.data = enu_yaw
            self.pub.publish(msg)
    
    def destroy_node(self):
        if hasattr(self, 'ser') and self.ser.is_open:
            self.ser.close()
        super().destroy_node()


def main(args=None):
    rclpy.init(args=args)
    node = CompassNode()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()


if __name__ == '__main__':
    main()
