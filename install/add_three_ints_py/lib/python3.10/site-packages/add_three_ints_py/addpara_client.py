import rclpy
from rclpy.node import Node
from three_ints.srv import AddThreeInts


class Client(Node):
    def __init__(self):
        super().__init__('client')

        # Declare parameters
        self.declare_parameter('a', 0)
        self.declare_parameter('b', 0)
        self.declare_parameter('c', 0)

        # Create service client
        self.cli = self.create_client(AddThreeInts, 'add_three')
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service...')

        # request object
        self.request = AddThreeInts.Request()

        # timer to repeatedly send request
        self.timer = self.create_timer(1.0, self.send)

    def send(self):
        # Read parameter values
        self.request.a = self.get_parameter('a').value
        self.request.b = self.get_parameter('b').value
        self.request.c = self.get_parameter('c').value

        # Call service asynchronously
        future = self.cli.call_async(self.request)
        future.add_done_callback(self.future_callback)

    def future_callback(self, future):
        """Called when service finishes."""
        try:
            result = future.result()
            self.get_logger().info(f'Result: {result.sum}')
        except Exception as e:
            self.get_logger().error(f'Service call failed: {e}')


def main():
    rclpy.init()
    client = Client()
    rclpy.spin(client)
    client.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

