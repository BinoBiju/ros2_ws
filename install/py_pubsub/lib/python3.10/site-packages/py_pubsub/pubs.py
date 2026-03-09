import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32
import random
import time


class RandomNumberPublisher(Node):
    def _init_(self):
        super()._init_('random_number_publisher')
        self.publisher_ = self.create_publisher(Int32, 'random_number', 10)
        self.get_logger().info('Random Number Publisher started.')

    def publish_random_numbers(self):
        for i in range(3): 
            number = random.randint(0, 100)
            msg = Int32()
            msg.data = number
            self.publisher_.publish(msg)

            
            if number % 2 == 0:
                self.get_logger().info(f'Publishing: {number} → EVEN')
            else:
                self.get_logger().info(f'Publishing: {number} → ODD')

            time.sleep(1) 

        self.get_logger().info('Finished publishing 3 random numbers.')


def main(args=None):
    rclpy.init(args=args)
    node = RandomNumberPublisher()
    node.publish_random_numbers()
    node.destroy_node()
    rclpy.shutdown()


if _name_ == '_main_':
    main()
