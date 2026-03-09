#include "rclcpp/rclcpp.hpp"

class SimpleNode : public rclcpp::Node
{
public:
    SimpleNode() : Node("simple_node")
    {
        RCLCPP_INFO(this->get_logger(), "SimpleNode has been started!");
        timer_ = this->create_wall_timer(
            std::chrono::seconds(1),
            std::bind(&SimpleNode::timerCallback, this));    }

private:
    void timerCallback()
    {
        RCLCPP_INFO(this->get_logger(), "Hello from SimpleNode!");
    }

    rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char *argv[])
{
    rclcpp::init(argc, argv);
    rclcpp::spin(std::make_shared<SimpleNode>());
    rclcpp::shutdown();
    return 0;
}

