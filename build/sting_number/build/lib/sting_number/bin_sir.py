#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from accept_number.srv import AcceptedNumber

class CheckNumberServer(Node):
    def __init__(self):
        super().__init__('check_number_server')
        self.srv = self.create_service(AcceptedNumber, 'check_number', self.check_number_callback)
        self.get_logger().info('CheckNumber service ready.')

    def check_number_callback(self, request, response):
        num = request.number
        if num > 0:
            response.result = "Positive"
        elif num < 0:
            response.result = "Negative"
        else:
            response.result = "Zero"
        
        self.get_logger().info(f'Received: {num}, Responding: {response.result}')
        return response

def main(args=None):
    rclpy.init(args=args)
    node = CheckNumberServer()
    rclpy.spin(node)
    rclpy.shutdown()

if __name__ == '__main__':
    main()

