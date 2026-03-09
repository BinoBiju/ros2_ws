import rclpy
from rclpy.node import Node
from custom_msg_pkg.msg import Person

class personSubscriber(Node):
    def __init__(self):
        super().__init__('person_subscriber')  
        self.subscription = self.create_subscription(Person,'person_topic',self.listener_callback,10)
    def listener_callback(self, msg):
        	self.get_logger().info(f'Recieved={msg.name},{msg.age},{msg.height}')

def main(args=None):
    rclpy.init(args=args)
    node = personSubscriber()
    rclpy.spin(node)  
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

