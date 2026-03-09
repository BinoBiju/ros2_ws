// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#ifndef PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__TRAITS_HPP_
#define PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "product_number/srv/detail/product_sum__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace product_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const ProductSum_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: a
  {
    out << "a: ";
    rosidl_generator_traits::value_to_yaml(msg.a, out);
    out << ", ";
  }

  // member: b
  {
    out << "b: ";
    rosidl_generator_traits::value_to_yaml(msg.b, out);
    out << ", ";
  }

  // member: c
  {
    out << "c: ";
    rosidl_generator_traits::value_to_yaml(msg.c, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ProductSum_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: a
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "a: ";
    rosidl_generator_traits::value_to_yaml(msg.a, out);
    out << "\n";
  }

  // member: b
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "b: ";
    rosidl_generator_traits::value_to_yaml(msg.b, out);
    out << "\n";
  }

  // member: c
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "c: ";
    rosidl_generator_traits::value_to_yaml(msg.c, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ProductSum_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace product_number

namespace rosidl_generator_traits
{

[[deprecated("use product_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const product_number::srv::ProductSum_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  product_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use product_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const product_number::srv::ProductSum_Request & msg)
{
  return product_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<product_number::srv::ProductSum_Request>()
{
  return "product_number::srv::ProductSum_Request";
}

template<>
inline const char * name<product_number::srv::ProductSum_Request>()
{
  return "product_number/srv/ProductSum_Request";
}

template<>
struct has_fixed_size<product_number::srv::ProductSum_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<product_number::srv::ProductSum_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<product_number::srv::ProductSum_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace product_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const ProductSum_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: sum
  {
    out << "sum: ";
    rosidl_generator_traits::value_to_yaml(msg.sum, out);
    out << ", ";
  }

  // member: product
  {
    out << "product: ";
    rosidl_generator_traits::value_to_yaml(msg.product, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ProductSum_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: sum
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "sum: ";
    rosidl_generator_traits::value_to_yaml(msg.sum, out);
    out << "\n";
  }

  // member: product
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "product: ";
    rosidl_generator_traits::value_to_yaml(msg.product, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ProductSum_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace product_number

namespace rosidl_generator_traits
{

[[deprecated("use product_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const product_number::srv::ProductSum_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  product_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use product_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const product_number::srv::ProductSum_Response & msg)
{
  return product_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<product_number::srv::ProductSum_Response>()
{
  return "product_number::srv::ProductSum_Response";
}

template<>
inline const char * name<product_number::srv::ProductSum_Response>()
{
  return "product_number/srv/ProductSum_Response";
}

template<>
struct has_fixed_size<product_number::srv::ProductSum_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<product_number::srv::ProductSum_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<product_number::srv::ProductSum_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<product_number::srv::ProductSum>()
{
  return "product_number::srv::ProductSum";
}

template<>
inline const char * name<product_number::srv::ProductSum>()
{
  return "product_number/srv/ProductSum";
}

template<>
struct has_fixed_size<product_number::srv::ProductSum>
  : std::integral_constant<
    bool,
    has_fixed_size<product_number::srv::ProductSum_Request>::value &&
    has_fixed_size<product_number::srv::ProductSum_Response>::value
  >
{
};

template<>
struct has_bounded_size<product_number::srv::ProductSum>
  : std::integral_constant<
    bool,
    has_bounded_size<product_number::srv::ProductSum_Request>::value &&
    has_bounded_size<product_number::srv::ProductSum_Response>::value
  >
{
};

template<>
struct is_service<product_number::srv::ProductSum>
  : std::true_type
{
};

template<>
struct is_service_request<product_number::srv::ProductSum_Request>
  : std::true_type
{
};

template<>
struct is_service_response<product_number::srv::ProductSum_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__TRAITS_HPP_
