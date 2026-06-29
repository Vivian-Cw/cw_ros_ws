#!/usr/bin/env python3
import time

import rclpy
from rclpy.action import ActionServer, CancelResponse, GoalResponse
from rclpy.node import Node

from cw_pkg.action import CountUntil


class CountUntilServer(Node):
    def __init__(self):
        super().__init__('count_until_server')
        self.server = ActionServer(
            self,
            CountUntil,
            'count_until',
            execute_callback=self.execute_callback,
            goal_callback=self.goal_callback,
            cancel_callback=self.cancel_callback,
        )
        self.get_logger().info('action ready: count_until')

    def goal_callback(self, goal_request):
        if goal_request.target <= 0:
            self.get_logger().warn('reject target <= 0')
            return GoalResponse.REJECT
        return GoalResponse.ACCEPT

    def cancel_callback(self, goal_handle):
        self.get_logger().info('cancel request accepted')
        return CancelResponse.ACCEPT

    def execute_callback(self, goal_handle):
        target = goal_handle.request.target
        period = goal_handle.request.period if goal_handle.request.period > 0.0 else 1.0
        feedback = CountUntil.Feedback()

        for current in range(1, target + 1):
            if goal_handle.is_cancel_requested:
                goal_handle.canceled()
                result = CountUntil.Result()
                result.success = False
                result.total = current - 1
                return result

            feedback.current = current
            feedback.progress = float(current) / float(target)
            goal_handle.publish_feedback(feedback)
            self.get_logger().info(f'count: {current}/{target}')
            time.sleep(period)

        goal_handle.succeed()
        result = CountUntil.Result()
        result.success = True
        result.total = target
        return result


def main(args=None):
    rclpy.init(args=args)
    node = CountUntilServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
