from launch import LaunchDescription
from launch_ros.actions import Node


def generate_launch_description():
    return LaunchDescription([
        Node(
            package='cw_pkg',
            executable='student_publisher.py',
            name='student_publisher',
            output='screen',
        ),
        Node(
            package='cw_pkg',
            executable='student_subscriber.py',
            name='student_subscriber',
            output='screen',
        ),
    ])
