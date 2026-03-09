// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice

#ifndef ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__BUILDER_HPP_
#define ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "odded_numbers/srv/detail/get_odd_even__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace odded_numbers
{

namespace srv
{

namespace builder
{

class Init_GetOddEven_Request_number
{
public:
  Init_GetOddEven_Request_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::odded_numbers::srv::GetOddEven_Request number(::odded_numbers::srv::GetOddEven_Request::_number_type arg)
  {
    msg_.number = std::move(arg);
    return std::move(msg_);
  }

private:
  ::odded_numbers::srv::GetOddEven_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::odded_numbers::srv::GetOddEven_Request>()
{
  return odded_numbers::srv::builder::Init_GetOddEven_Request_number();
}

}  // namespace odded_numbers


namespace odded_numbers
{

namespace srv
{

namespace builder
{

class Init_GetOddEven_Response_result
{
public:
  Init_GetOddEven_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::odded_numbers::srv::GetOddEven_Response result(::odded_numbers::srv::GetOddEven_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::odded_numbers::srv::GetOddEven_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::odded_numbers::srv::GetOddEven_Response>()
{
  return odded_numbers::srv::builder::Init_GetOddEven_Response_result();
}

}  // namespace odded_numbers

#endif  // ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__BUILDER_HPP_
