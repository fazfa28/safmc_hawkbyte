"""
Launch file for UWB + Compass + TFmini sensor fusion
Launches: tfmini_node, compass_node, fusion_node
"""

from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration


def generate_launch_description():
    return LaunchDescription([
        # Launch Arguments
        DeclareLaunchArgument('tfmini_port', default_value='/dev/tfmini'),
        DeclareLaunchArgument('compass_port', default_value='/dev/ttyAMA0'),
        DeclareLaunchArgument('tag_id', default_value='5'),
        DeclareLaunchArgument('map_rotation', default_value='-1.5708'),
        
        # TFmini Node
        Node(
            package='uwb_compass_fusion',
            executable='tfmini_node.py',
            name='tfmini_node',
            parameters=[{
                'port': LaunchConfiguration('tfmini_port'),
                'baudrate': 115200,
            }],
            output='screen'
        ),
        
        # Compass Node
        Node(
            package='uwb_compass_fusion',
            executable='compass_node.py',
            name='compass_node',
            parameters=[{
                'port': LaunchConfiguration('compass_port'),
                'baudrate': 9600,
                'query_rate': 20.0,
            }],
            output='screen'
        ),
        
        # Fusion Node (C++)
        Node(
            package='uwb_compass_fusion',
            executable='fusion_node',
            name='uwb_compass_fusion_node',
            parameters=[{
                'tag_id_head': LaunchConfiguration('tag_id'),
                'ma_window': 1,
                'map_rotation_offset': LaunchConfiguration('map_rotation'),
            }],
            output='screen'
        ),
    ])
