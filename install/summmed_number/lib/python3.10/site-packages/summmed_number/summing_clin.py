import rclpy
from rclpy.node import Node
from product_number.srv import ProductSum

class AddThreeIntsClient(Node):
    def __init__(self):
        super().__init__('add_three_ints_client')
        self.client = self.create_client(ProductSum, 'add_three_extended')

        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for service "add_three_extended"...')

    def send_request(self, a, b, c):
        request = ProductSum.Request()
        request.a = a
        request.b = b
        request.c = c

        self.future = self.client.call_async(request)
        rclpy.spin_until_future_complete(self, self.future)

        if self.future.result() is not None:
            return self.future.result()
        else:
            self.get_logger().error('Service call failed!')
            return None

def main(args=None):
    rclpy.init(args=args)
    client = AddThreeIntsClient()
    a, b, c = 2, 3, 5
    response = client.send_request(a, b, c)

    if response:
        print(f"Sum: {response.sum}")
        print(f"Product: {response.product}")

    client.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

