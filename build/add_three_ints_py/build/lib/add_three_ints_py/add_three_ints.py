import rclpy
from rclpy.node import Node
from three_ints.srv import AddThreeInts

class AddThreeIntsServer(Node):
	def __init__(self):
		super().__init__('Add_three_Ints')
		self.create_service(AddThreeInts,'add_three',self.callback)
		self.get_logger().info('Service Server Ready')
	
	def callback(self,request,response):
		response.sum = request.a + request.b + request.c
		self.get_logger().info(f"Request:{response.sum}")
		
		return response
def main(args=None):
    rclpy.init(args=args)
    node = AddThreeIntsServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()


if __name__ == '__main__':
    main()
	
		
