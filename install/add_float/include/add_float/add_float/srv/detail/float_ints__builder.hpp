// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__BUILDER_HPP_
#define ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "add_float/srv/detail/float_ints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace add_float
{

namespace srv
{

namespace builder
{

class Init_FloatInts_Request_b
{
public:
  explicit Init_FloatInts_Request_b(::add_float::srv::FloatInts_Request & msg)
  : msg_(msg)
  {}
  ::add_float::srv::FloatInts_Request b(::add_float::srv::FloatInts_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return std::move(msg_);
  }

private:
  ::add_float::srv::FloatInts_Request msg_;
};

class Init_FloatInts_Request_a
{
public:
  Init_FloatInts_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FloatInts_Request_b a(::add_float::srv::FloatInts_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_FloatInts_Request_b(msg_);
  }

private:
  ::add_float::srv::FloatInts_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::add_float::srv::FloatInts_Request>()
{
  return add_float::srv::builder::Init_FloatInts_Request_a();
}

}  // namespace add_float


namespace add_float
{

namespace srv
{

namespace builder
{

class Init_FloatInts_Response_result
{
public:
  Init_FloatInts_Response_result()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::add_float::srv::FloatInts_Response result(::add_float::srv::FloatInts_Response::_result_type arg)
  {
    msg_.result = std::move(arg);
    return std::move(msg_);
  }

private:
  ::add_float::srv::FloatInts_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::add_float::srv::FloatInts_Response>()
{
  return add_float::srv::builder::Init_FloatInts_Response_result();
}

}  // namespace add_float

#endif  // ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__BUILDER_HPP_
