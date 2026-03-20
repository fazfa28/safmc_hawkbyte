"""
Launch file for UWB + TFmini sensor fusion
Launches: tfmini_node, fusion_node
"""
from launch import LaunchDescription
from launch_ros.actions import Node
from launch.actions import DeclareLaunchArgument
from launch.substitutions import LaunchConfiguration


def generate_launch_description():
    return LaunchDescription([

        # ── Launch Arguments ──────────────────────────────────────────────
        DeclareLaunchArgument('tfmini_port',  default_value='/dev/tfmini'),
        DeclareLaunchArgument('tag_id',       default_value='5'),
        DeclareLaunchArgument('map_rotation', default_value='-1.5708'),

        # HOW TO FIND initial_yaw:
        #   1. Deploy anchors in their normal positions.
        #   2. Place drone at start zone facing the START gate.
        #      Run: ros2 topic echo /nlink_linktrack_nodeframe2
        #      Note down: pos_3d[0] = Sx, pos_3d[1] = Sy
        #   3. Carry the UWB tag to the START gate.
        #      Note down: pos_3d[0] = Gx, pos_3d[1] = Gy
        #   4. In Python:
        #        import math
        #        uwb_yaw = math.atan2(Gy - Sy, Gx - Sx)
        #        initial_yaw = uwb_yaw + (-1.5708)   # add your map_rotation value
        #        print(initial_yaw)
        #   5. Set the result as the default_value below.
        #   Only needs to be done once per anchor deployment.
        DeclareLaunchArgument('initial_yaw', default_value='0.0'),

        # ── TFmini Node ───────────────────────────────────────────────────
        Node(
            package='uwb_compass_fusion',
            executable='tfmini_node.py',
            name='tfmini_node',
            parameters=[{
                'port':     LaunchConfiguration('tfmini_port'),
                'baudrate': 115200,
            }],
            output='screen'
        ),

        # ── Fusion Node (C++) ─────────────────────────────────────────────
        Node(
            package='uwb_compass_fusion',
            executable='fusion_node',
            name='uwb_compass_fusion_node',
            parameters=[{
                'tag_id_head':         6,
                'ma_window':           1,
                'map_rotation_offset': LaunchConfiguration('map_rotation'),
                'initial_yaw_enu':     LaunchConfiguration('initial_yaw'),
            }],
            output='screen'
        ),
    ])
