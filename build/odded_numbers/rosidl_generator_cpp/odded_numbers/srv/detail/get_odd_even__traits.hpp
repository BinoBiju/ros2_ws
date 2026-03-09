// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice

#ifndef ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__TRAITS_HPP_
#define ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "odded_numbers/srv/detail/get_odd_even__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace odded_numbers
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetOddEven_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GetOddEven_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: number
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GetOddEven_Request & msg, bool use_flow_style = false)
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

}  // namespace odded_numbers

namespace rosidl_generator_traits
{

[[deprecated("use odded_numbers::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const odded_numbers::srv::GetOddEven_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  odded_numbers::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use odded_numbers::srv::to_yaml() instead")]]
inline std::string to_yaml(const odded_numbers::srv::GetOddEven_Request & msg)
{
  return odded_numbers::srv::to_yaml(msg);
}

template<>
inline const char * data_type<odded_numbers::srv::GetOddEven_Request>()
{
  return "odded_numbers::srv::GetOddEven_Request";
}

template<>
inline const char * name<odded_numbers::srv::GetOddEven_Request>()
{
  return "odded_numbers/srv/GetOddEven_Request";
}

template<>
struct has_fixed_size<odded_numbers::srv::GetOddEven_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<odded_numbers::srv::GetOddEven_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<odded_numbers::srv::GetOddEven_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace odded_numbers
{

namespace srv
{

inline void to_flow_style_yaml(
  const GetOddEven_Response & msg,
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
  const GetOddEven_Response & msg,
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

inline std::string to_yaml(const GetOddEven_Response & msg, bool use_flow_style = false)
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

}  // namespace odded_numbers

namespace rosidl_generator_traits
{

[[deprecated("use odded_numbers::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const odded_numbers::srv::GetOddEven_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  odded_numbers::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use odded_numbers::srv::to_yaml() instead")]]
inline std::string to_yaml(const odded_numbers::srv::GetOddEven_Response & msg)
{
  return odded_numbers::srv::to_yaml(msg);
}

template<>
inline const char * data_type<odded_numbers::srv::GetOddEven_Response>()
{
  return "odded_numbers::srv::GetOddEven_Response";
}

template<>
inline const char * name<odded_numbers::srv::GetOddEven_Response>()
{
  return "odded_numbers/srv/GetOddEven_Response";
}

template<>
struct has_fixed_size<odded_numbers::srv::GetOddEven_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<odded_numbers::srv::GetOddEven_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<odded_numbers::srv::GetOddEven_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<odded_numbers::srv::GetOddEven>()
{
  return "odded_numbers::srv::GetOddEven";
}

template<>
inline const char * name<odded_numbers::srv::GetOddEven>()
{
  return "odded_numbers/srv/GetOddEven";
}

template<>
struct has_fixed_size<odded_numbers::srv::GetOddEven>
  : std::integral_constant<
    bool,
    has_fixed_size<odded_numbers::srv::GetOddEven_Request>::value &&
    has_fixed_size<odded_numbers::srv::GetOddEven_Response>::value
  >
{
};

template<>
struct has_bounded_size<odded_numbers::srv::GetOddEven>
  : std::integral_constant<
    bool,
    has_bounded_size<odded_numbers::srv::GetOddEven_Request>::value &&
    has_bounded_size<odded_numbers::srv::GetOddEven_Response>::value
  >
{
};

template<>
struct is_service<odded_numbers::srv::GetOddEven>
  : std::true_type
{
};

template<>
struct is_service_request<odded_numbers::srv::GetOddEven_Request>
  : std::true_type
{
};

template<>
struct is_service_response<odded_numbers::srv::GetOddEven_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__TRAITS_HPP_
