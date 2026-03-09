import sys
import rclpy
from rclpy.node import Node
from odded_numbers.srv import GetOddEven  


class EvenOddClient(Node):
    def __init__(self):
        super().__init__('even_odd_client')
        self.cli = self.create_client(GetOddEven, 'check_even_odd')

        
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('Waiting for check_even_odd service...')

    def send_request(self, number):
       
        req = GetOddEven.Request()
        req.number = number

        
        future = self.cli.call_async(req)
        rclpy.spin_until_future_complete(self, future)
        return future.result()


def main(args=None):
    rclpy.init(args=args)
    node = EvenOddClient()

    
    if len(sys.argv) != 2:
        print("Usage: ros2 run your_package even_odd_client <number>")
        sys.exit(1)

   
    number = int(sys.argv[1])

   
    response = node.send_request(number)
    
   
    node.get_logger().info(f"Result: {response.result}")

    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

