// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice

#ifndef ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__TRAITS_HPP_
#define ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "array_number/srv/detail/arrayed_number__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace array_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const ArrayedNumber_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: numbers
  {
    if (msg.numbers.size() == 0) {
      out << "numbers: []";
    } else {
      out << "numbers: [";
      size_t pending_items = msg.numbers.size();
      for (auto item : msg.numbers) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ArrayedNumber_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: numbers
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.numbers.size() == 0) {
      out << "numbers: []\n";
    } else {
      out << "numbers:\n";
      for (auto item : msg.numbers) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ArrayedNumber_Request & msg, bool use_flow_style = false)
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

}  // namespace array_number

namespace rosidl_generator_traits
{

[[deprecated("use array_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const array_number::srv::ArrayedNumber_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  array_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use array_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const array_number::srv::ArrayedNumber_Request & msg)
{
  return array_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<array_number::srv::ArrayedNumber_Request>()
{
  return "array_number::srv::ArrayedNumber_Request";
}

template<>
inline const char * name<array_number::srv::ArrayedNumber_Request>()
{
  return "array_number/srv/ArrayedNumber_Request";
}

template<>
struct has_fixed_size<array_number::srv::ArrayedNumber_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<array_number::srv::ArrayedNumber_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<array_number::srv::ArrayedNumber_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace array_number
{

namespace srv
{

inline void to_flow_style_yaml(
  const ArrayedNumber_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: even_numbers
  {
    if (msg.even_numbers.size() == 0) {
      out << "even_numbers: []";
    } else {
      out << "even_numbers: [";
      size_t pending_items = msg.even_numbers.size();
      for (auto item : msg.even_numbers) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const ArrayedNumber_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: even_numbers
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.even_numbers.size() == 0) {
      out << "even_numbers: []\n";
    } else {
      out << "even_numbers:\n";
      for (auto item : msg.even_numbers) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const ArrayedNumber_Response & msg, bool use_flow_style = false)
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

}  // namespace array_number

namespace rosidl_generator_traits
{

[[deprecated("use array_number::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const array_number::srv::ArrayedNumber_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  array_number::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use array_number::srv::to_yaml() instead")]]
inline std::string to_yaml(const array_number::srv::ArrayedNumber_Response & msg)
{
  return array_number::srv::to_yaml(msg);
}

template<>
inline const char * data_type<array_number::srv::ArrayedNumber_Response>()
{
  return "array_number::srv::ArrayedNumber_Response";
}

template<>
inline const char * name<array_number::srv::ArrayedNumber_Response>()
{
  return "array_number/srv/ArrayedNumber_Response";
}

template<>
struct has_fixed_size<array_number::srv::ArrayedNumber_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<array_number::srv::ArrayedNumber_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<array_number::srv::ArrayedNumber_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<array_number::srv::ArrayedNumber>()
{
  return "array_number::srv::ArrayedNumber";
}

template<>
inline const char * name<array_number::srv::ArrayedNumber>()
{
  return "array_number/srv/ArrayedNumber";
}

template<>
struct has_fixed_size<array_number::srv::ArrayedNumber>
  : std::integral_constant<
    bool,
    has_fixed_size<array_number::srv::ArrayedNumber_Request>::value &&
    has_fixed_size<array_number::srv::ArrayedNumber_Response>::value
  >
{
};

template<>
struct has_bounded_size<array_number::srv::ArrayedNumber>
  : std::integral_constant<
    bool,
    has_bounded_size<array_number::srv::ArrayedNumber_Request>::value &&
    has_bounded_size<array_number::srv::ArrayedNumber_Response>::value
  >
{
};

template<>
struct is_service<array_number::srv::ArrayedNumber>
  : std::true_type
{
};

template<>
struct is_service_request<array_number::srv::ArrayedNumber_Request>
  : std::true_type
{
};

template<>
struct is_service_response<array_number::srv::ArrayedNumber_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__TRAITS_HPP_
