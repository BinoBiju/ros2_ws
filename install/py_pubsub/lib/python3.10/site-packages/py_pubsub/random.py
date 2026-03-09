import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32MultiArray
import random

class RandomNumberPublisher(Node):
    def __init__(self):
        super().__init__('random_number_publisher')
        self.publisher_ = self.create_publisher(Int32MultiArray, 'random_numbers', 10)
        timer_period = 1.0  # seconds
        self.timer = self.create_timer(timer_period, self.timer_callback)
        self.get_logger().info('Random Number Publisher node started.')

    def timer_callback(self):
        # Generate 3 random numbers between 0 and 100
        numbers = [random.randint(0, 100) for _ in range(3)]

        # Publish them
        msg = Int32MultiArray()
        msg.data = numbers
        self.publisher_.publish(msg)

        # Log results and check odd/even
        status = [("even" if n % 2 == 0 else "odd") for n in numbers]
        self.get_logger().info(f"Numbers: {numbers} | Status: {status}")

def main(args=None):
    rclpy.init(args=args)
    node = RandomNumberPublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
	main()
