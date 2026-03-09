# lifecycle_subscriber_node.py

import rclpy
from rclpy.lifecycle import LifecycleNode
from rclpy.lifecycle import TransitionCallbackReturn
from std_msgs.msg import String
from lifecycle_msgs.msg import State


class LifecycleSubscriberNode(LifecycleNode):
    def __init__(self):
        super().__init__('lifecycle_sub')
        self.get_logger().info("Lifecycle subscriber node created")

        self.subscriber = None

    def on_configure(self, state: State):
        self.get_logger().info("Configuring subscriber node")

        # Create the subscriber in the configure state, but don't start receiving messages yet
        self.subscriber = self.create_subscription(String, 'lifecycle_topic', self.subscriber_callback, 10)

        return TransitionCallbackReturn.SUCCESS

    def on_activate(self, state: State):
        self.get_logger().info("Activating subscriber node")
        return TransitionCallbackReturn.SUCCESS

    def subscriber_callback(self, msg: String):
        # Only process messages if the node is in the ACTIVE state (state.id == 2)
        if self.get_state().id == 2:  # ACTIVE state (2 corresponds to ACTIVE state)
            self.get_logger().info(f"Received message: {msg.data}")
        else:
            self.get_logger().info(f"Node is not active, ignoring received message: {msg.data}")

    def on_deactivate(self, state: State):
        self.get_logger().info("Deactivating subscriber node")
        return TransitionCallbackReturn.SUCCESS

    def on_cleanup(self, state: State):
        self.get_logger().info("Cleaning up subscriber node")

        # Destroy the subscriber
        if self.subscriber:
            self.subscriber.destroy()
            self.subscriber = None

        return TransitionCallbackReturn.SUCCESS

    def on_shutdown(self, state: State):
        self.get_logger().info("Shutting down subscriber node")
        return TransitionCallbackReturn.SUCCESS


def main(args=None):
    rclpy.init(args=args)
    node = LifecycleSubscriberNode()

    # Spin the node and handle lifecycle transitions
    rclpy.spin(node)
    rclpy.shutdown()


if __name__ == '__main__':
    main()

