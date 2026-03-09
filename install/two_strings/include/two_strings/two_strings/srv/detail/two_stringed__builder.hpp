// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#ifndef TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__BUILDER_HPP_
#define TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "two_strings/srv/detail/two_stringed__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace two_strings
{

namespace srv
{

namespace builder
{

class Init_TwoStringed_Request_str2
{
public:
  explicit Init_TwoStringed_Request_str2(::two_strings::srv::TwoStringed_Request & msg)
  : msg_(msg)
  {}
  ::two_strings::srv::TwoStringed_Request str2(::two_strings::srv::TwoStringed_Request::_str2_type arg)
  {
    msg_.str2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::two_strings::srv::TwoStringed_Request msg_;
};

class Init_TwoStringed_Request_str1
{
public:
  Init_TwoStringed_Request_str1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_TwoStringed_Request_str2 str1(::two_strings::srv::TwoStringed_Request::_str1_type arg)
  {
    msg_.str1 = std::move(arg);
    return Init_TwoStringed_Request_str2(msg_);
  }

private:
  ::two_strings::srv::TwoStringed_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::two_strings::srv::TwoStringed_Request>()
{
  return two_strings::srv::builder::Init_TwoStringed_Request_str1();
}

}  // namespace two_strings


namespace two_strings
{

namespace srv
{

namespace builder
{

class Init_TwoStringed_Response_result
{
public:
  Init_TwoStringed_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::two_strings::srv::TwoStringed_Response result(::two_strings::srv::TwoStringed_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::two_strings::srv::TwoStringed_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::two_strings::srv::TwoStringed_Response>()
{
  return two_strings::srv::builder::Init_TwoStringed_Response_result();
}

}  // namespace two_strings

#endif  // TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__BUILDER_HPP_
