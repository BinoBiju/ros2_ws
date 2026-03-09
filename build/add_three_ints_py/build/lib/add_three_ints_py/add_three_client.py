import rclpy
from rclpy.node import Node
from three_ints.srv import AddThreeInts
import sys


class Client(Node):
    def __init__(self):
        super().__init__('client')
        self.cli = self.create_client(AddThreeInts, 'add_three')
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service...')

        self.request = AddThreeInts.Request()

    def send(self, a, b, c):
        self.request.a = a
        self.request.b = b
        self.request.c = c

        future = self.cli.call_async(self.request)
        rclpy.spin_until_future_complete(self, future)

        if future.result() is not None:
            self.get_logger().info(f'Result: {future.result().sum}')
        else:
            self.get_logger().error('Service call failed')
			
def main():
	rclpy.init()
	client=Client()
	a,b,c=map(int,sys.argv[1:4])
	client.send(a,b,c)
	rclpy.shutdown()
