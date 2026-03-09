import sys
import rclpy
from rclpy.node import Node
from two_strings.srv import TwoStringed  # Replace `string_concat` with your package name


class ConcatClient(Node):
    def __init__(self):
        super().__init__('concat_client')
        self.cli = self.create_client(TwoStringed, 'concat_strings')

        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for concat_strings service...')

    def send_request(self, str1, str2):
        req = TwoStringed.Request()
        req.str1 = str1
        req.str2 = str2
        future = self.cli.call_async(req)
        rclpy.spin_until_future_complete(self, future)
        return future.result()


def main(args=None):
    rclpy.init(args=args)
    node = ConcatClient()

    if len(sys.argv) != 3:
        print("Usage: ros2 run string_concat concat_client <string1> <string2>")
        sys.exit(1)

    str1 = sys.argv[1]
    str2 = sys.argv[2]
    response = node.send_request(str1, str2)
    node.get_logger().info(f"Concatenated result: {response.result}")

    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

