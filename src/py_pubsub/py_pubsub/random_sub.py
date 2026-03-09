#!/usr/bin/env python3
import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32MultiArray

class MaxMinSubscriber(Node):
    def __init__(self):
        super().__init__('max_min_subscriber')
        self.subscription = self.create_subscription(
            Int32MultiArray,
            'random_numbers',   # topic name must match the publisher
            self.listener_callback,
            10)
        self.subscription  # prevent unused variable warning
        self.get_logger().info('Max-Min Subscriber node started.')

    def listener_callback(self, msg):
        numbers = msg.data
        if not numbers:
            self.get_logger().warn('Received empty data array.')
            return

        # Find max and min
        maximum = max(numbers)
        minimum = min(numbers)

        self.get_logger().info(
            f"Received numbers: {numbers} | Max: {maximum}, Min: {minimum}"
        )

def main(args=None):
    rclpy.init(args=args)
    node = MaxMinSubscriber()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

