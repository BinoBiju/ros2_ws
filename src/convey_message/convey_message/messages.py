#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from string_message.srv import HelloMessage

class StringServer(Node):
    def __init__(self):
        super().__init__('string_server')
        self.srv = self.create_service(HelloMessage, 'string_service', self.handle_request)
        self.get_logger().info("Server is ready to say Hai!")

    def handle_request(self, request_text, response_text):
        self.get_logger().info(f"Received from client: '{request_text.request_text}'")
        response_text.response_text = "Hai from server"
        return response_text

def main(args=None):
    rclpy.init(args=args)
    node = StringServer()
    rclpy.spin(node)
    rclpy.shutdown()

if __name__ == "__main__":
    main()

