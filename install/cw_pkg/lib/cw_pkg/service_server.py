#!/usr/bin/env python3
import rclpy
from rclpy.node import Node

from cw_pkg.srv import AddTwoInts


class AddTwoIntsServer(Node):
    def __init__(self):
        super().__init__('add_two_ints_server')
        self.service = self.create_service(
            AddTwoInts,
            'add_two_ints',
            self.handle_add_two_ints,
        )
        self.get_logger().info('service ready: add_two_ints')

    def handle_add_two_ints(self, request, response):
        response.sum = request.a + request.b
        response.message = f'{request.a} + {request.b} = {response.sum}'
        self.get_logger().info(response.message)
        return response


def main(args=None):
    rclpy.init(args=args)
    node = AddTwoIntsServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
