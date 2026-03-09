// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice

#ifndef ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__BUILDER_HPP_
#define ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "array_number/srv/detail/arrayed_number__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace array_number
{

namespace srv
{

namespace builder
{

class Init_ArrayedNumber_Request_numbers
{
public:
  Init_ArrayedNumber_Request_numbers()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::array_number::srv::ArrayedNumber_Request numbers(::array_number::srv::ArrayedNumber_Request::_numbers_type arg)
  {
    msg_.numbers = std::move(arg);
    return std::move(msg_);
  }

private:
  ::array_number::srv::ArrayedNumber_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::array_number::srv::ArrayedNumber_Request>()
{
  return array_number::srv::builder::Init_ArrayedNumber_Request_numbers();
}

}  // namespace array_number


namespace array_number
{

namespace srv
{

namespace builder
{

class Init_ArrayedNumber_Response_even_numbers
{
public:
  Init_ArrayedNumber_Response_even_numbers()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::array_number::srv::ArrayedNumber_Response even_numbers(::array_number::srv::ArrayedNumber_Response::_even_numbers_type arg)
  {
    msg_.even_numbers = std::move(arg);
    return std::move(msg_);
  }

private:
  ::array_number::srv::ArrayedNumber_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::array_number::srv::ArrayedNumber_Response>()
{
  return array_number::srv::builder::Init_ArrayedNumber_Response_even_numbers();
}

}  // namespace array_number

#endif  // ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__BUILDER_HPP_
