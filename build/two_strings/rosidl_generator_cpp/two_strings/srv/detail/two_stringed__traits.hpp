// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#ifndef TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__TRAITS_HPP_
#define TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "two_strings/srv/detail/two_stringed__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace two_strings
{

namespace srv
{

inline void to_flow_style_yaml(
  const TwoStringed_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: str1
  {
    out << "str1: ";
    rosidl_generator_traits::value_to_yaml(msg.str1, out);
    out << ", ";
  }

  // member: str2
  {
    out << "str2: ";
    rosidl_generator_traits::value_to_yaml(msg.str2, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const TwoStringed_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: str1
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "str1: ";
    rosidl_generator_traits::value_to_yaml(msg.str1, out);
    out << "\n";
  }

  // member: str2
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "str2: ";
    rosidl_generator_traits::value_to_yaml(msg.str2, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const TwoStringed_Request & msg, bool use_flow_style = false)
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

}  // namespace two_strings

namespace rosidl_generator_traits
{

[[deprecated("use two_strings::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const two_strings::srv::TwoStringed_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  two_strings::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use two_strings::srv::to_yaml() instead")]]
inline std::string to_yaml(const two_strings::srv::TwoStringed_Request & msg)
{
  return two_strings::srv::to_yaml(msg);
}

template<>
inline const char * data_type<two_strings::srv::TwoStringed_Request>()
{
  return "two_strings::srv::TwoStringed_Request";
}

template<>
inline const char * name<two_strings::srv::TwoStringed_Request>()
{
  return "two_strings/srv/TwoStringed_Request";
}

template<>
struct has_fixed_size<two_strings::srv::TwoStringed_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<two_strings::srv::TwoStringed_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<two_strings::srv::TwoStringed_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace two_strings
{

namespace srv
{

inline void to_flow_style_yaml(
  const TwoStringed_Response & msg,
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
  const TwoStringed_Response & msg,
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

inline std::string to_yaml(const TwoStringed_Response & msg, bool use_flow_style = false)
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

}  // namespace two_strings

namespace rosidl_generator_traits
{

[[deprecated("use two_strings::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const two_strings::srv::TwoStringed_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  two_strings::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use two_strings::srv::to_yaml() instead")]]
inline std::string to_yaml(const two_strings::srv::TwoStringed_Response & msg)
{
  return two_strings::srv::to_yaml(msg);
}

template<>
inline const char * data_type<two_strings::srv::TwoStringed_Response>()
{
  return "two_strings::srv::TwoStringed_Response";
}

template<>
inline const char * name<two_strings::srv::TwoStringed_Response>()
{
  return "two_strings/srv/TwoStringed_Response";
}

template<>
struct has_fixed_size<two_strings::srv::TwoStringed_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<two_strings::srv::TwoStringed_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<two_strings::srv::TwoStringed_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<two_strings::srv::TwoStringed>()
{
  return "two_strings::srv::TwoStringed";
}

template<>
inline const char * name<two_strings::srv::TwoStringed>()
{
  return "two_strings/srv/TwoStringed";
}

template<>
struct has_fixed_size<two_strings::srv::TwoStringed>
  : std::integral_constant<
    bool,
    has_fixed_size<two_strings::srv::TwoStringed_Request>::value &&
    has_fixed_size<two_strings::srv::TwoStringed_Response>::value
  >
{
};

template<>
struct has_bounded_size<two_strings::srv::TwoStringed>
  : std::integral_constant<
    bool,
    has_bounded_size<two_strings::srv::TwoStringed_Request>::value &&
    has_bounded_size<two_strings::srv::TwoStringed_Response>::value
  >
{
};

template<>
struct is_service<two_strings::srv::TwoStringed>
  : std::true_type
{
};

template<>
struct is_service_request<two_strings::srv::TwoStringed_Request>
  : std::true_type
{
};

template<>
struct is_service_response<two_strings::srv::TwoStringed_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__TRAITS_HPP_
