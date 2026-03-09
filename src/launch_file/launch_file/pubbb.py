import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32
import time

class NumberPublisher(Node):
    def __init__(self):
        super().__init__('number_publisher')
        # Create a publisher with topic name '/numbers', message type 'Int32'
        self.publisher_ = self.create_publisher(Int32, 'numbers',10)
        # Set the publishing rate to 1 Hz (1 message per second)
        self.timer = self.create_timer(1.0, self.publish_numbers)
        self.count = 0 # Starting number

    def publish_numbers(self):
        # Create and publish the message with current count
        msg = Int32()
        self.count+=1
        msg.data = self.count
        self.publisher_.publish(msg)
        self.get_logger().info(f'Publishing: {msg.data}')
        
       
      
def main(args=None):
    rclpy.init(args=args)
    node = NumberPublisher()
    rclpy.spin(node)
    rclpy.shutdown()  # Shutdown once we've published the numbers
    

if __name__ == '__main__':
    main()

