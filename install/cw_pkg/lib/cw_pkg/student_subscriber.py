#!/usr/bin/env python3
import rclpy
from rclpy.node import Node

from cw_pkg.msg import Student


class StudentSubscriber(Node):
    def __init__(self):
        super().__init__('student_subscriber')
        self.subscription = self.create_subscription(
            Student,
            'student_info',
            self.student_callback,
            10,
        )

    def student_callback(self, msg):
        self.get_logger().info(
            f'receive: name={msg.name}, age={msg.age}, score={msg.score:.1f}'
        )


def main(args=None):
    rclpy.init(args=args)
    node = StudentSubscriber()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
