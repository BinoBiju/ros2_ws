import rclpy
from rclpy.node import Node
from add_float.srv import FloatInts # Import the custom service

class MultiplyIntFloatClient(Node):
    def __init__(self):
        super().__init__('multiply_int_float_client')
        self.client = self.create_client(FloatInts, 'multiply_int_float')
        
        # Wait for the service to be available
        while not self.client.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Service not available, waiting again...')

    def send_request(self, a, b):
        # Create the request object
        request = FloatInts.Request()
        request.a = a
        request.b = b

        # Send the request to the service and get the response
        future = self.client.call_async(request)
        future.add_done_callback(self.callback)

    def callback(self, future):
        # Get the result from the future
        response = future.result()
        self.get_logger().info(f"Result: {response.result}")

def main(args=None):
    rclpy.init(args=args)
    client = MultiplyIntFloatClient()

    # Example: Multiply 5 (int) with 3.5 (float)
    client.send_request(5, 3.5)

    # Spin the client node to allow communication
    rclpy.spin(client)

    client.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

