// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from custom_msg_pkg:msg/Person.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__BUILDER_HPP_
#define CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "custom_msg_pkg/msg/detail/person__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace custom_msg_pkg
{

namespace msg
{

namespace builder
{

class Init_Person_height
{
public:
  explicit Init_Person_height(::custom_msg_pkg::msg::Person & msg)
  : msg_(msg)
  {}
  ::custom_msg_pkg::msg::Person height(::custom_msg_pkg::msg::Person::_height_type arg)
  {
    msg_.height = std::move(arg);
    return std::move(msg_);
  }

private:
  ::custom_msg_pkg::msg::Person msg_;
};

class Init_Person_age
{
public:
  explicit Init_Person_age(::custom_msg_pkg::msg::Person & msg)
  : msg_(msg)
  {}
  Init_Person_height age(::custom_msg_pkg::msg::Person::_age_type arg)
  {
    msg_.age = std::move(arg);
    return Init_Person_height(msg_);
  }

private:
  ::custom_msg_pkg::msg::Person msg_;
};

class Init_Person_name
{
public:
  Init_Person_name()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_Person_age name(::custom_msg_pkg::msg::Person::_name_type arg)
  {
    msg_.name = std::move(arg);
    return Init_Person_age(msg_);
  }

private:
  ::custom_msg_pkg::msg::Person msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::custom_msg_pkg::msg::Person>()
{
  return custom_msg_pkg::msg::builder::Init_Person_name();
}

}  // namespace custom_msg_pkg

#endif  // CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__BUILDER_HPP_
