// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__TRAITS_HPP_
#define ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "add_float/srv/detail/float_ints__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace add_float
{

namespace srv
{

inline void to_flow_style_yaml(
  const FloatInts_Request & msg,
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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FloatInts_Request & msg,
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FloatInts_Request & msg, bool use_flow_style = false)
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

}  // namespace add_float

namespace rosidl_generator_traits
{

[[deprecated("use add_float::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const add_float::srv::FloatInts_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  add_float::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use add_float::srv::to_yaml() instead")]]
inline std::string to_yaml(const add_float::srv::FloatInts_Request & msg)
{
  return add_float::srv::to_yaml(msg);
}

template<>
inline const char * data_type<add_float::srv::FloatInts_Request>()
{
  return "add_float::srv::FloatInts_Request";
}

template<>
inline const char * name<add_float::srv::FloatInts_Request>()
{
  return "add_float/srv/FloatInts_Request";
}

template<>
struct has_fixed_size<add_float::srv::FloatInts_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<add_float::srv::FloatInts_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<add_float::srv::FloatInts_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace add_float
{

namespace srv
{

inline void to_flow_style_yaml(
  const FloatInts_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: result
  {
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const FloatInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result: ";
    rosidl_generator_traits::value_to_yaml(msg.result, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const FloatInts_Response & msg, bool use_flow_style = false)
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

}  // namespace add_float

namespace rosidl_generator_traits
{

[[deprecated("use add_float::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const add_float::srv::FloatInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  add_float::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use add_float::srv::to_yaml() instead")]]
inline std::string to_yaml(const add_float::srv::FloatInts_Response & msg)
{
  return add_float::srv::to_yaml(msg);
}

template<>
inline const char * data_type<add_float::srv::FloatInts_Response>()
{
  return "add_float::srv::FloatInts_Response";
}

template<>
inline const char * name<add_float::srv::FloatInts_Response>()
{
  return "add_float/srv/FloatInts_Response";
}

template<>
struct has_fixed_size<add_float::srv::FloatInts_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<add_float::srv::FloatInts_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<add_float::srv::FloatInts_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<add_float::srv::FloatInts>()
{
  return "add_float::srv::FloatInts";
}

template<>
inline const char * name<add_float::srv::FloatInts>()
{
  return "add_float/srv/FloatInts";
}

template<>
struct has_fixed_size<add_float::srv::FloatInts>
  : std::integral_constant<
    bool,
    has_fixed_size<add_float::srv::FloatInts_Request>::value &&
    has_fixed_size<add_float::srv::FloatInts_Response>::value
  >
{
};

template<>
struct has_bounded_size<add_float::srv::FloatInts>
  : std::integral_constant<
    bool,
    has_bounded_size<add_float::srv::FloatInts_Request>::value &&
    has_bounded_size<add_float::srv::FloatInts_Response>::value
  >
{
};

template<>
struct is_service<add_float::srv::FloatInts>
  : std::true_type
{
};

template<>
struct is_service_request<add_float::srv::FloatInts_Request>
  : std::true_type
{
};

template<>
struct is_service_response<add_float::srv::FloatInts_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__TRAITS_HPP_
