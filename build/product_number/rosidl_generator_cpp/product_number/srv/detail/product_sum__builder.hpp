// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#ifndef PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__BUILDER_HPP_
#define PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "product_number/srv/detail/product_sum__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace product_number
{

namespace srv
{

namespace builder
{

class Init_ProductSum_Request_c
{
public:
  explicit Init_ProductSum_Request_c(::product_number::srv::ProductSum_Request & msg)
  : msg_(msg)
  {}
  ::product_number::srv::ProductSum_Request c(::product_number::srv::ProductSum_Request::_c_type arg)
  {
    msg_.c = std::move(arg);
    return std::move(msg_);
  }

private:
  ::product_number::srv::ProductSum_Request msg_;
};

class Init_ProductSum_Request_b
{
public:
  explicit Init_ProductSum_Request_b(::product_number::srv::ProductSum_Request & msg)
  : msg_(msg)
  {}
  Init_ProductSum_Request_c b(::product_number::srv::ProductSum_Request::_b_type arg)
  {
    msg_.b = std::move(arg);
    return Init_ProductSum_Request_c(msg_);
  }

private:
  ::product_number::srv::ProductSum_Request msg_;
};

class Init_ProductSum_Request_a
{
public:
  Init_ProductSum_Request_a()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProductSum_Request_b a(::product_number::srv::ProductSum_Request::_a_type arg)
  {
    msg_.a = std::move(arg);
    return Init_ProductSum_Request_b(msg_);
  }

private:
  ::product_number::srv::ProductSum_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::product_number::srv::ProductSum_Request>()
{
  return product_number::srv::builder::Init_ProductSum_Request_a();
}

}  // namespace product_number


namespace product_number
{

namespace srv
{

namespace builder
{

class Init_ProductSum_Response_product
{
public:
  explicit Init_ProductSum_Response_product(::product_number::srv::ProductSum_Response & msg)
  : msg_(msg)
  {}
  ::product_number::srv::ProductSum_Response product(::product_number::srv::ProductSum_Response::_product_type arg)
  {
    msg_.product = std::move(arg);
    return std::move(msg_);
  }

private:
  ::product_number::srv::ProductSum_Response msg_;
};

class Init_ProductSum_Response_sum
{
public:
  Init_ProductSum_Response_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ProductSum_Response_product sum(::product_number::srv::ProductSum_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return Init_ProductSum_Response_product(msg_);
  }

private:
  ::product_number::srv::ProductSum_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::product_number::srv::ProductSum_Response>()
{
  return product_number::srv::builder::Init_ProductSum_Response_sum();
}

}  // namespace product_number

#endif  // PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__BUILDER_HPP_
