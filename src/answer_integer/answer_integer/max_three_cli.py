import sys
import rclpy
from rclpy.node import Node
from three_integers.srv import MaximumThree  # Import the custom service

class MaxOfThreeIntsClient(Node):
    def __init__(self):
        super().__init__('max_of_three_ints_client')
        # Create a client for the 'max_of_three' service
        self.cli = self.create_client(MaximumThree, 'max_of_three')

        # Wait for the service to be available
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for max_of_three service...')

    def send_request(self, a, b, c):
        # Create a request message for the service
        req = MaximumThree.Request()
        req.a = a
        req.b = b
        req.c = c
        # Call the service asynchronously
        future = self.cli.call_async(req)
        # Wait until the future is completed
        rclpy.spin_until_future_complete(self, future)
        return future.result()

def main(args=None):
    # Initialize the ROS 2 client library
    rclpy.init(args=args)
    
    # Create the client node
    node = MaxOfThreeIntsClient()

    # Ensure the client is called with three command-line arguments
    if len(sys.argv) != 4:
        print("Usage: ros2 run your_package max_of_three_ints_client <a> <b> <c>")
        sys.exit(1)

    # Get the input arguments from the command line
    a = int(sys.argv[1])
    b = int(sys.argv[2])
    c = int(sys.argv[3])

    # Send the request to the server and get the response
    response = node.send_request(a, b, c)

    # Log the maximum value
    node.get_logger().info(f"The maximum of {a}, {b}, and {c} is: {response.maximum}")

    # Shutdown the node and ROS 2
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

