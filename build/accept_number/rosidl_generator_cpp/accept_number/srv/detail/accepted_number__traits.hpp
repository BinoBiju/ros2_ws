// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#ifndef ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__TRAITS_HPP_
#define ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "accept_number/srv/detail/accepted_number__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace accept_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const AcceptedNumber_Request & msg,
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
  const AcceptedNumber_Request & msg,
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

inline std::string to_yaml(const AcceptedNumber_Request & msg, bool use_flow_style = false)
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

}  // namespace accept_number

namespace rosidl_generator_traits
{

[[deprecated("use accept_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const accept_number::srv::AcceptedNumber_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  accept_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use accept_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const accept_number::srv::AcceptedNumber_Request & msg)
{
  return accept_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<accept_number::srv::AcceptedNumber_Request>()
{
  return "accept_number::srv::AcceptedNumber_Request";
}

template<>
inline const char * name<accept_number::srv::AcceptedNumber_Request>()
{
  return "accept_number/srv/AcceptedNumber_Request";
}

template<>
struct has_fixed_size<accept_number::srv::AcceptedNumber_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<accept_number::srv::AcceptedNumber_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<accept_number::srv::AcceptedNumber_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace accept_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const AcceptedNumber_Response & msg,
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
  const AcceptedNumber_Response & msg,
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

inline std::string to_yaml(const AcceptedNumber_Response & msg, bool use_flow_style = false)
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

}  // namespace accept_number

namespace rosidl_generator_traits
{

[[deprecated("use accept_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const accept_number::srv::AcceptedNumber_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  accept_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use accept_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const accept_number::srv::AcceptedNumber_Response & msg)
{
  return accept_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<accept_number::srv::AcceptedNumber_Response>()
{
  return "accept_number::srv::AcceptedNumber_Response";
}

template<>
inline const char * name<accept_number::srv::AcceptedNumber_Response>()
{
  return "accept_number/srv/AcceptedNumber_Response";
}

template<>
struct has_fixed_size<accept_number::srv::AcceptedNumber_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<accept_number::srv::AcceptedNumber_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<accept_number::srv::AcceptedNumber_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<accept_number::srv::AcceptedNumber>()
{
  return "accept_number::srv::AcceptedNumber";
}

template<>
inline const char * name<accept_number::srv::AcceptedNumber>()
{
  return "accept_number/srv/AcceptedNumber";
}

template<>
struct has_fixed_size<accept_number::srv::AcceptedNumber>
  : std::integral_constant<
    bool,
    has_fixed_size<accept_number::srv::AcceptedNumber_Request>::value &&
    has_fixed_size<accept_number::srv::AcceptedNumber_Response>::value
  >
{
};

template<>
struct has_bounded_size<accept_number::srv::AcceptedNumber>
  : std::integral_constant<
    bool,
    has_bounded_size<accept_number::srv::AcceptedNumber_Request>::value &&
    has_bounded_size<accept_number::srv::AcceptedNumber_Response>::value
  >
{
};

template<>
struct is_service<accept_number::srv::AcceptedNumber>
  : std::true_type
{
};

template<>
struct is_service_request<accept_number::srv::AcceptedNumber_Request>
  : std::true_type
{
};

template<>
struct is_service_response<accept_number::srv::AcceptedNumber_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__TRAITS_HPP_
