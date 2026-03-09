import rclpy
from rclpy.lifecycle import LifecycleNode
from rclpy.lifecycle import TransitionCallbackReturn
from lifecycle_msgs.msg import State


class MyLifecycleNode(LifecycleNode):
    def __init__(self):
        super().__init__('my_lifecycle_node')
        self.get_logger().info("lifecycle node created")
    
   
    def on_configure(self, state: State):
        self.get_logger().info("Configuring loading parameters")
        return TransitionCallbackReturn.SUCCESS


    def on_activate(self, state: State):
        self.get_logger().info("Activating...")
        return TransitionCallbackReturn.SUCCESS

    def publish_msg(self):
        self.msg.data = "Hello from lifecycle node!"
        return TransitionCallbackReturn.SUCCESS
        

    def on_deactivate(self, state: State):
        self.get_logger().info("Deactivating...")
        return TransitionCallbackReturn.SUCCESS
        

    def on_cleanup(self, state: State):
        self.get_logger().info("Cleaning up...")
        return TransitionCallbackReturn.SUCCESS

   
    def on_shutdown(self, state: State):
        self.get_logger().info("Shutting down...")
        return TransitionCallbackReturn.SUCCESS


def main(args=None):
    rclpy.init(args=args)
    node = MyLifecycleNode()
    rclpy.spin(node)
    rclpy.shutdown()


if __name__ == '__main__':
    main()
