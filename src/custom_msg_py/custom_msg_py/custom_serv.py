import rclpy
from rclpy.node import Node
from custom_msg_pkg.msg import Person


class personpublisher(Node):
    def __init__(self):
        super().__init__('person_publisher')
        self.publisher_ = self.create_publisher(Person, 'person_topic',10)
        self.timer = self.create_timer(1.0, self.publish_message)
        

    def publish_message(self):
       
        msg = Person()
        msg.name= "bino"
        msg.age = 22
        msg.height =172.5
        self.publisher_.publish(msg)
        self.get_logger().info(f'Published: {msg.name},{msg.age},{msg.height},')
        
       
      
def main(args=None):
    rclpy.init(args=args)
    node = personpublisher()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown() 
    

if __name__ == '__main__':
    main()
