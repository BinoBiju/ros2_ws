#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from std_msgs.msg import String

class UppercaseSubscriber(Node):
    def __init__(self):
        super().__init__('uppercase_subscriber')
        self.subscription = self.create_subscription(
            String,
            'text_topic',
            self.listener_callback,
            10)
        self.subscription  # prevent unused variable warning

    def listener_callback(self, msg):
        upper_text = msg.data.upper()
        self.get_logger().info(f'Received: "{msg.data}" → Uppercase: "{upper_text}"')


def main(args=None):
    rclpy.init(args=args)
    node = UppercaseSubscriber()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()

