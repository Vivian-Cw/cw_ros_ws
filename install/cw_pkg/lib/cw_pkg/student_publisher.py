#!/usr/bin/env python3
import rclpy
from rclpy.node import Node

from cw_pkg.msg import Student


class StudentPublisher(Node):
    def __init__(self):
        super().__init__('student_publisher')
        self.publisher = self.create_publisher(Student, 'student_info', 10)
        self.count = 0
        self.timer = self.create_timer(1.0, self.publish_student)

    def publish_student(self):
        msg = Student()
        msg.name = f'cw_student_{self.count}'
        msg.age = 18 + self.count % 5
        msg.score = 90.0 + float(self.count % 10)
        msg.stamp = self.get_clock().now().to_msg()
        self.publisher.publish(msg)
        self.get_logger().info(
            f'publish: name={msg.name}, age={msg.age}, score={msg.score:.1f}'
        )
        self.count += 1


def main(args=None):
    rclpy.init(args=args)
    node = StudentPublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
