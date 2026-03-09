// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__SRV__DETAIL__COMBINE_INTS__BUILDER_HPP_
#define COMBINE_INT__SRV__DETAIL__COMBINE_INTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "combine_int/srv/detail/combine_ints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace combine_int
{

namespace srv
{

namespace builder
{

class Init_CombineInts_Request_text
{
public:
  explicit Init_CombineInts_Request_text(::combine_int::srv::CombineInts_Request & msg)
  : msg_(msg)
  {}
  ::combine_int::srv::CombineInts_Request text(::combine_int::srv::CombineInts_Request::_text_type arg)
  {
    msg_.text = std::move(arg);
    return std::move(msg_);
  }

private:
  ::combine_int::srv::CombineInts_Request msg_;
};

class Init_CombineInts_Request_number
{
public:
  Init_CombineInts_Request_number()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CombineInts_Request_text number(::combine_int::srv::CombineInts_Request::_number_type arg)
  {
    msg_.number = std::move(arg);
    return Init_CombineInts_Request_text(msg_);
  }

private:
  ::combine_int::srv::CombineInts_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::combine_int::srv::CombineInts_Request>()
{
  return combine_int::srv::builder::Init_CombineInts_Request_number();
}

}  // namespace combine_int


namespace combine_int
{

namespace srv
{

namespace builder
{

class Init_CombineInts_Response_result
{
public:
  Init_CombineInts_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::combine_int::srv::CombineInts_Response result(::combine_int::srv::CombineInts_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::combine_int::srv::CombineInts_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::combine_int::srv::CombineInts_Response>()
{
  return combine_int::srv::builder::Init_CombineInts_Response_result();
}

}  // namespace combine_int

#endif  // COMBINE_INT__SRV__DETAIL__COMBINE_INTS__BUILDER_HPP_
