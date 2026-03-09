#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from string_message.srv import HelloMessage
import sys


class StringClient(Node):
    def __init__(self):
        super().__init__('string_client')   
        self.cli = self.create_client(HelloMessage, 'string_service')

        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service...')

        self.request = HelloMessage.Request()

    def send(self, request_text):
       
        self.request.request_text = request_text 

        future = self.cli.call_async(self.request)
        rclpy.spin_until_future_complete(self, future)

        if future.result() is not None:
            self.get_logger().info(f"Server replied: {future.result().response_text}")
        else:
            self.get_logger().error('Service call failed')


def main():
    rclpy.init()
    client = StringClient()

    if len(sys.argv) > 1:
       request_text= sys.argv[1]
    else:
        request_text= "Hello from client"

    client.send(request_text)
    rclpy.shutdown()


if __name__ == '__main__':
    main()

