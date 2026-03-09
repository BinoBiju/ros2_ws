// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__SRV__DETAIL__COMBINE_INTS__TRAITS_HPP_
#define COMBINE_INT__SRV__DETAIL__COMBINE_INTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "combine_int/srv/detail/combine_ints__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace combine_int
{

namespace srv
{

inline void to_flow_style_yaml(
  const CombineInts_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: number
  {
    out << "number: ";
    rosidl_generator_traits::value_to_yaml(msg.number, out);
    out << ", ";
  }

  // member: text
  {
    out << "text: ";
    rosidl_generator_traits::value_to_yaml(msg.text, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CombineInts_Request & msg,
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

  // member: text
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "text: ";
    rosidl_generator_traits::value_to_yaml(msg.text, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CombineInts_Request & msg, bool use_flow_style = false)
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

}  // namespace combine_int

namespace rosidl_generator_traits
{

[[deprecated("use combine_int::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const combine_int::srv::CombineInts_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  combine_int::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use combine_int::srv::to_yaml() instead")]]
inline std::string to_yaml(const combine_int::srv::CombineInts_Request & msg)
{
  return combine_int::srv::to_yaml(msg);
}

template<>
inline const char * data_type<combine_int::srv::CombineInts_Request>()
{
  return "combine_int::srv::CombineInts_Request";
}

template<>
inline const char * name<combine_int::srv::CombineInts_Request>()
{
  return "combine_int/srv/CombineInts_Request";
}

template<>
struct has_fixed_size<combine_int::srv::CombineInts_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<combine_int::srv::CombineInts_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<combine_int::srv::CombineInts_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace combine_int
{

namespace srv
{

inline void to_flow_style_yaml(
  const CombineInts_Response & msg,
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
  const CombineInts_Response & msg,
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

inline std::string to_yaml(const CombineInts_Response & msg, bool use_flow_style = false)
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

}  // namespace combine_int

namespace rosidl_generator_traits
{

[[deprecated("use combine_int::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const combine_int::srv::CombineInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  combine_int::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use combine_int::srv::to_yaml() instead")]]
inline std::string to_yaml(const combine_int::srv::CombineInts_Response & msg)
{
  return combine_int::srv::to_yaml(msg);
}

template<>
inline const char * data_type<combine_int::srv::CombineInts_Response>()
{
  return "combine_int::srv::CombineInts_Response";
}

template<>
inline const char * name<combine_int::srv::CombineInts_Response>()
{
  return "combine_int/srv/CombineInts_Response";
}

template<>
struct has_fixed_size<combine_int::srv::CombineInts_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<combine_int::srv::CombineInts_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<combine_int::srv::CombineInts_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<combine_int::srv::CombineInts>()
{
  return "combine_int::srv::CombineInts";
}

template<>
inline const char * name<combine_int::srv::CombineInts>()
{
  return "combine_int/srv/CombineInts";
}

template<>
struct has_fixed_size<combine_int::srv::CombineInts>
  : std::integral_constant<
    bool,
    has_fixed_size<combine_int::srv::CombineInts_Request>::value &&
    has_fixed_size<combine_int::srv::CombineInts_Response>::value
  >
{
};

template<>
struct has_bounded_size<combine_int::srv::CombineInts>
  : std::integral_constant<
    bool,
    has_bounded_size<combine_int::srv::CombineInts_Request>::value &&
    has_bounded_size<combine_int::srv::CombineInts_Response>::value
  >
{
};

template<>
struct is_service<combine_int::srv::CombineInts>
  : std::true_type
{
};

template<>
struct is_service_request<combine_int::srv::CombineInts_Request>
  : std::true_type
{
};

template<>
struct is_service_response<combine_int::srv::CombineInts_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // COMBINE_INT__SRV__DETAIL__COMBINE_INTS__TRAITS_HPP_
