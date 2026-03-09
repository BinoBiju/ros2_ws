#!/usr/bin/env python3
import sys
import rclpy
from rclpy.node import Node
from combine_int.srv import CombineInts


class CombineClient(Node):
    def __init__(self):
        super().__init__('combine_client')
        self.cli = self.create_client(CombineInts, 'combine_int_string')

        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for combine_int_string service...')

    def send_request(self, number, text):
        req = CombineInts.Request()
        req.number = number
        req.text = text
        future = self.cli.call_async(req)
        rclpy.spin_until_future_complete(self, future)
        return future.result()


def main(args=None):
    rclpy.init(args=args)
    node = CombineClient()

    if len(sys.argv) != 3:
        print("Usage: ros2 run your_package combine_client <number> <text>")
        sys.exit(1)

    number = int(sys.argv[1])
    text = sys.argv[2]
    response = node.send_request(number, text)
    node.get_logger().info(f"Combined result: {response.result}")

    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

