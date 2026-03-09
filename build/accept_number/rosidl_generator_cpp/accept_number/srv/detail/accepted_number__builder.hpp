// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#ifndef ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__BUILDER_HPP_
#define ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "accept_number/srv/detail/accepted_number__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace accept_number
{

namespace srv
{

namespace builder
{

class Init_AcceptedNumber_Request_number
{
public:
  Init_AcceptedNumber_Request_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::accept_number::srv::AcceptedNumber_Request number(::accept_number::srv::AcceptedNumber_Request::_number_type arg)
  {
    msg_.number = std::move(arg);
    return std::move(msg_);
  }

private:
  ::accept_number::srv::AcceptedNumber_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::accept_number::srv::AcceptedNumber_Request>()
{
  return accept_number::srv::builder::Init_AcceptedNumber_Request_number();
}

}  // namespace accept_number


namespace accept_number
{

namespace srv
{

namespace builder
{

class Init_AcceptedNumber_Response_result
{
public:
  Init_AcceptedNumber_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::accept_number::srv::AcceptedNumber_Response result(::accept_number::srv::AcceptedNumber_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::accept_number::srv::AcceptedNumber_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::accept_number::srv::AcceptedNumber_Response>()
{
  return accept_number::srv::builder::Init_AcceptedNumber_Response_result();
}

}  // namespace accept_number

#endif  // ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__BUILDER_HPP_
