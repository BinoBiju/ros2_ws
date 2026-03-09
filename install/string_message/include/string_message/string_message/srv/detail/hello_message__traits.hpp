// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from string_message:srv/HelloMessage.idl
// generated code does not contain a copyright notice

#ifndef STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__TRAITS_HPP_
#define STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "string_message/srv/detail/hello_message__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace string_message
{

namespace srv
{

inline void to_flow_style_yaml(
  const HelloMessage_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: request_text
  {
    out << "request_text: ";
    rosidl_generator_traits::value_to_yaml(msg.request_text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HelloMessage_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: request_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "request_text: ";
    rosidl_generator_traits::value_to_yaml(msg.request_text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HelloMessage_Request & msg, bool use_flow_style = false)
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

}  // namespace string_message

namespace rosidl_generator_traits
{

[[deprecated("use string_message::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const string_message::srv::HelloMessage_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  string_message::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use string_message::srv::to_yaml() instead")]]
inline std::string to_yaml(const string_message::srv::HelloMessage_Request & msg)
{
  return string_message::srv::to_yaml(msg);
}

template<>
inline const char * data_type<string_message::srv::HelloMessage_Request>()
{
  return "string_message::srv::HelloMessage_Request";
}

template<>
inline const char * name<string_message::srv::HelloMessage_Request>()
{
  return "string_message/srv/HelloMessage_Request";
}

template<>
struct has_fixed_size<string_message::srv::HelloMessage_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<string_message::srv::HelloMessage_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<string_message::srv::HelloMessage_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace string_message
{

namespace srv
{

inline void to_flow_style_yaml(
  const HelloMessage_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: response_text
  {
    out << "response_text: ";
    rosidl_generator_traits::value_to_yaml(msg.response_text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const HelloMessage_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: response_text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "response_text: ";
    rosidl_generator_traits::value_to_yaml(msg.response_text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const HelloMessage_Response & msg, bool use_flow_style = false)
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

}  // namespace string_message

namespace rosidl_generator_traits
{

[[deprecated("use string_message::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const string_message::srv::HelloMessage_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  string_message::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use string_message::srv::to_yaml() instead")]]
inline std::string to_yaml(const string_message::srv::HelloMessage_Response & msg)
{
  return string_message::srv::to_yaml(msg);
}

template<>
inline const char * data_type<string_message::srv::HelloMessage_Response>()
{
  return "string_message::srv::HelloMessage_Response";
}

template<>
inline const char * name<string_message::srv::HelloMessage_Response>()
{
  return "string_message/srv/HelloMessage_Response";
}

template<>
struct has_fixed_size<string_message::srv::HelloMessage_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<string_message::srv::HelloMessage_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<string_message::srv::HelloMessage_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<string_message::srv::HelloMessage>()
{
  return "string_message::srv::HelloMessage";
}

template<>
inline const char * name<string_message::srv::HelloMessage>()
{
  return "string_message/srv/HelloMessage";
}

template<>
struct has_fixed_size<string_message::srv::HelloMessage>
  : std::integral_constant<
    bool,
    has_fixed_size<string_message::srv::HelloMessage_Request>::value &&
    has_fixed_size<string_message::srv::HelloMessage_Response>::value
  >
{
};

template<>
struct has_bounded_size<string_message::srv::HelloMessage>
  : std::integral_constant<
    bool,
    has_bounded_size<string_message::srv::HelloMessage_Request>::value &&
    has_bounded_size<string_message::srv::HelloMessage_Response>::value
  >
{
};

template<>
struct is_service<string_message::srv::HelloMessage>
  : std::true_type
{
};

template<>
struct is_service_request<string_message::srv::HelloMessage_Request>
  : std::true_type
{
};

template<>
struct is_service_response<string_message::srv::HelloMessage_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__TRAITS_HPP_
