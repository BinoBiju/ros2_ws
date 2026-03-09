// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__BUILDER_HPP_
#define THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "three_integers/srv/detail/maximum_three__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace three_integers
{

namespace srv
{

namespace builder
{

class Init_MaximumThree_Request_c
{
public:
  explicit Init_MaximumThree_Request_c(::three_integers::srv::MaximumThree_Request & msg)
  : msg_(msg)
  {}
  ::three_integers::srv::MaximumThree_Request c(::three_integers::srv::MaximumThree_Request::_c_type arg)
  {
    msg_.c = std::move(arg);
    return std::move(msg_);
  }

private:
  ::three_integers::srv::MaximumThree_Request msg_;
};

class Init_MaximumThree_Request_b
{
public:
  explicit Init_MaximumThree_Request_b(::three_integers::srv::MaximumThree_Request & msg)
  : msg_(msg)
  {}
  Init_MaximumThree_Request_c b(::three_integers::srv::MaximumThree_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return Init_MaximumThree_Request_c(msg_);
  }

private:
  ::three_integers::srv::MaximumThree_Request msg_;
};

class Init_MaximumThree_Request_a
{
public:
  Init_MaximumThree_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MaximumThree_Request_b a(::three_integers::srv::MaximumThree_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_MaximumThree_Request_b(msg_);
  }

private:
  ::three_integers::srv::MaximumThree_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::three_integers::srv::MaximumThree_Request>()
{
  return three_integers::srv::builder::Init_MaximumThree_Request_a();
}

}  // namespace three_integers


namespace three_integers
{

namespace srv
{

namespace builder
{

class Init_MaximumThree_Response_maximum
{
public:
  Init_MaximumThree_Response_maximum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::three_integers::srv::MaximumThree_Response maximum(::three_integers::srv::MaximumThree_Response::_maximum_type arg)
  {
    msg_.maximum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::three_integers::srv::MaximumThree_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::three_integers::srv::MaximumThree_Response>()
{
  return three_integers::srv::builder::Init_MaximumThree_Response_maximum();
}

}  // namespace three_integers

#endif  // THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__BUILDER_HPP_
