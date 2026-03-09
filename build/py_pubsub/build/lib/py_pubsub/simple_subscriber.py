import rclpy
from rclpy.node import Node
from std_msgs.msg import Int32

class NumberSubscriber(Node):
    def __init__(self):
        super().__init__('number_subscriber')
        # Create a subscriber to the 'numbers' topic
        self.subscription = self.create_subscription(
            Int32,
            'numbers',
            self.listener_callback,
            10  # QoS queue size
        )
        self.subscription  # prevent unused variable warning

    def listener_callback(self, msg):
        # This function runs whenever a new message is received
        if msg.data%2==0:
        	self.get_logger().info(f'I heard: {msg.data}')


def main(args=None):
    rclpy.init(args=args)
    node = NumberSubscriber()
    rclpy.spin(node)  # Keep the node alive and listening
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

