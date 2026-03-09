import rclpy
from rclpy.node import Node
from array_number.srv import ArrayedNumber
import sys


class FilterEvensClient(Node):
    def __init__(self):
        super().__init__('filter_evens_client')
        self.cli = self.create_client(ArrayedNumber, 'filter_evens')
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service...')

        self.request = ArrayedNumber.Request()

    def send(self, numbers):
        self.request.numbers = numbers
        future = self.cli.call_async(self.request)
        rclpy.spin_until_future_complete(self, future)

        if future.result() is not None:
            evens = future.result().even_numbers
            self.get_logger().info(f'Even numbers: {evens}')
        else:
            self.get_logger().error('Service call failed')


def main():
    rclpy.init()
    client = FilterEvensClient()

    # Get numbers from command line arguments
    # Example: ros2 run three_ints filter_evens_client 1 2 3 4 5 6
    numbers = list(map(int, sys.argv[1:]))
    if not numbers:
        print("Usage: ros2 run three_ints filter_evens_client <num1> <num2> ...")
        return

    client.send(numbers)
    rclpy.shutdown()


if __name__ == '__main__':
    main()

