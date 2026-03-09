import rclpy
from rclpy.node import Node
from product_number.srv import ProductSum  # Updated service name

class AddThreeIntsServer(Node):
    def __init__(self):
        super().__init__('add_three_ints_server')
        self.srv = self.create_service(ProductSum , 'add_three_extended', self.callback)
        self.get_logger().info('Service Server Ready: add_three_extended')

    def callback(self, request, response):
        response.sum = request.a + request.b + request.c
        response.product = request.a * request.b * request.c
        self.get_logger().info(
            f"Request: a={request.a}, b={request.b}, c={request.c} | "
            f"Sum={response.sum}, Product={response.product}"
        )
        return response

def main(args=None):
    rclpy.init(args=args)
    node = AddThreeIntsServer()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    node.destroy_node()
    rclpy.shutdown()

if __name__ == '__main__':
    main()

