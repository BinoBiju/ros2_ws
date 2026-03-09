import rclpy
from rclpy.node import Node
from odded_numbers.srv import GetOddEven
import sys

class EvenOddServer(Node):
    def __init__(self):
        super().__init__('even_odd_server')
        self.create_service(GetOddEven, 'check_even_odd', self.callback)
        self.get_logger().info('Service Server Ready')

    def callback(self, request, response):
        # Check if the number is even or odd
        if request.number % 2 == 0:
            response.result = f'{request.number} is even.'
        else:
            response.result = f'{request.number} is odd.'
        
        self.get_logger().info(f"Request received: {request.number}, Result: {response.result}")
        return response


def main():
    rclpy.init()
    node = EvenOddServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

