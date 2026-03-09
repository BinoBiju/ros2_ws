# lifecycle_publisher_node.py

import rclpy
from rclpy.lifecycle import LifecycleNode
from rclpy.lifecycle import TransitionCallbackReturn
from rclpy.timer import Timer
from std_msgs.msg import String
from lifecycle_msgs.msg import State


class LifecyclePublisherNode(LifecycleNode):
    def __init__(self):
        super().__init__('lifecycle_pub')
        self.get_logger().info("Lifecycle publisher node created")

        self.publisher = None
        self.timer = None
        self.timer_period = 1.0  # Timer period (seconds) for publishing messages

    def on_configure(self, state: State):
        self.get_logger().info("Configuring publisher node")

        # Create the publisher in the configure state, but don't publish yet
        self.publisher = self.create_publisher(String, 'lifecycle_topic', 10)

        return TransitionCallbackReturn.SUCCESS

    def on_activate(self, state: State):
        self.get_logger().info("Activating publisher node")

        # Start the timer to publish messages at a regular interval
        self.timer = self.create_timer(self.timer_period, self.publish_msg)

        return TransitionCallbackReturn.SUCCESS

    def publish_msg(self):
        # Create and publish a message
        msg = String()
        msg.data = "Hello from lifecycle publisher!"
        self.publisher.publish(msg)
        self.get_logger().info(f"Published message: {msg.data}")

    def on_deactivate(self, state: State):
        self.get_logger().info("Deactivating publisher node")

        # Stop the timer and stop publishing messages
        if self.timer:
            self.timer.cancel()
            self.timer = None

        return TransitionCallbackReturn.SUCCESS

    def on_cleanup(self, state: State):
        self.get_logger().info("Cleaning up publisher node")

        # Destroy publisher
        if self.publisher:
            self.publisher.destroy()
            self.publisher = None

        return TransitionCallbackReturn.SUCCESS

    def on_shutdown(self, state: State):
        self.get_logger().info("Shutting down publisher node")
        return TransitionCallbackReturn.SUCCESS


def main(args=None):
    rclpy.init(args=args)
    node = LifecyclePublisherNode()

    # Spin the node and handle lifecycle transitions
    rclpy.spin(node)
    rclpy.shutdown()


if __name__ == '__main__':
    main()

