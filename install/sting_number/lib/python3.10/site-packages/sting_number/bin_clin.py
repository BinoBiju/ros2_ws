#!/usr/bin/env python3
import sys
import rclpy
from rclpy.node import Node
from accept_number.srv import AcceptedNumber

class CheckNumberClient(Node):
    def __init__(self):
        super().__init__('check_number_client')
        self.client = self.create_client(AcceptedNumber, 'check_number')
        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service...')

    def send_request(self, number):
        req = AcceptedNumber.Request()
        req.number = number
        future = self.client.call_async(req)
        rclpy.spin_until_future_complete(self, future)
        return future.result()

def main(args=None):
    rclpy.init(args=args)
    client = CheckNumberClient()

    if len(sys.argv) != 2:
        print("Usage: ros2 run number_service_pkg check_number_client <integer>")
        sys.exit(1)

    number = int(sys.argv[1])
    response = client.send_request(number)
    print(f"Result: {response.result}")

    client.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

