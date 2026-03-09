import rclpy
from rclpy.node import Node
from three_integers.srv import MaximumThree  # Assuming you create a custom service msg for max

class MaxOfThreeIntsServer(Node):
    def __init__(self):
        super().__init__('Max_of_three_Ints_Server')
        self.create_service(MaximumThree, 'max_of_three', self.callback)
        self.get_logger().info('Max of Three Integers Server Ready')

    def callback(self, request, response):
        # Finding maximum of a, b, and c
        response.maximum = max(request.a, request.b, request.c)
        self.get_logger().info(f"Request: max({request.a}, {request.b}, {request.c}) = {response.maximum}")
        return response

def main(args=None):
    rclpy.init(args=args)
    node = MaxOfThreeIntsServer()
    rclpy.spin(node)
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

