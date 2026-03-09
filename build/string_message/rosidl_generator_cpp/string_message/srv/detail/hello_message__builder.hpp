// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from string_message:srv/HelloMessage.idl
// generated code does not contain a copyright notice

#ifndef STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__BUILDER_HPP_
#define STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "string_message/srv/detail/hello_message__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace string_message
{

namespace srv
{

namespace builder
{

class Init_HelloMessage_Request_request_text
{
public:
  Init_HelloMessage_Request_request_text()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::string_message::srv::HelloMessage_Request request_text(::string_message::srv::HelloMessage_Request::_request_text_type arg)
  {
    msg_.request_text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::string_message::srv::HelloMessage_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::string_message::srv::HelloMessage_Request>()
{
  return string_message::srv::builder::Init_HelloMessage_Request_request_text();
}

}  // namespace string_message


namespace string_message
{

namespace srv
{

namespace builder
{

class Init_HelloMessage_Response_response_text
{
public:
  Init_HelloMessage_Response_response_text()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::string_message::srv::HelloMessage_Response response_text(::string_message::srv::HelloMessage_Response::_response_text_type arg)
  {
    msg_.response_text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::string_message::srv::HelloMessage_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::string_message::srv::HelloMessage_Response>()
{
  return string_message::srv::builder::Init_HelloMessage_Response_response_text();
}

}  // namespace string_message

#endif  // STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__BUILDER_HPP_
