#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from combine_int.srv import CombineInts


class CombineServer(Node):
    def __init__(self):
        super().__init__('combine_server')
        self.create_service(CombineInts, 'combine_int_string', self.callback)
        self.get_logger().info('CombineIntString service ready.')

    def callback(self, request, response):
        response.result= f"{request.text} {request.number}"
        self.get_logger().info(f"Received: number={request.number}, text='{request.text}' → Combined='{response.result}'")
        return response


def main(args=None):
    rclpy.init(args=args)
    node = CombineServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

