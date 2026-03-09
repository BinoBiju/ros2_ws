// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from three_ints:srv/AddThreeInts.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__TRAITS_HPP_
#define THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "three_ints/srv/detail/add_three_ints__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace three_ints
{

namespace srv
{

inline void to_flow_style_yaml(
  const AddThreeInts_Request & msg,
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
  const AddThreeInts_Request & msg,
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

inline std::string to_yaml(const AddThreeInts_Request & msg, bool use_flow_style = false)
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

}  // namespace three_ints

namespace rosidl_generator_traits
{

[[deprecated("use three_ints::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const three_ints::srv::AddThreeInts_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  three_ints::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use three_ints::srv::to_yaml() instead")]]
inline std::string to_yaml(const three_ints::srv::AddThreeInts_Request & msg)
{
  return three_ints::srv::to_yaml(msg);
}

template<>
inline const char * data_type<three_ints::srv::AddThreeInts_Request>()
{
  return "three_ints::srv::AddThreeInts_Request";
}

template<>
inline const char * name<three_ints::srv::AddThreeInts_Request>()
{
  return "three_ints/srv/AddThreeInts_Request";
}

template<>
struct has_fixed_size<three_ints::srv::AddThreeInts_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<three_ints::srv::AddThreeInts_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<three_ints::srv::AddThreeInts_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace three_ints
{

namespace srv
{

inline void to_flow_style_yaml(
  const AddThreeInts_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: sum
  {
    out << "sum: ";
    rosidl_generator_traits::value_to_yaml(msg.sum, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const AddThreeInts_Response & msg,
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const AddThreeInts_Response & msg, bool use_flow_style = false)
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

}  // namespace three_ints

namespace rosidl_generator_traits
{

[[deprecated("use three_ints::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const three_ints::srv::AddThreeInts_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  three_ints::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use three_ints::srv::to_yaml() instead")]]
inline std::string to_yaml(const three_ints::srv::AddThreeInts_Response & msg)
{
  return three_ints::srv::to_yaml(msg);
}

template<>
inline const char * data_type<three_ints::srv::AddThreeInts_Response>()
{
  return "three_ints::srv::AddThreeInts_Response";
}

template<>
inline const char * name<three_ints::srv::AddThreeInts_Response>()
{
  return "three_ints/srv/AddThreeInts_Response";
}

template<>
struct has_fixed_size<three_ints::srv::AddThreeInts_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<three_ints::srv::AddThreeInts_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<three_ints::srv::AddThreeInts_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<three_ints::srv::AddThreeInts>()
{
  return "three_ints::srv::AddThreeInts";
}

template<>
inline const char * name<three_ints::srv::AddThreeInts>()
{
  return "three_ints/srv/AddThreeInts";
}

template<>
struct has_fixed_size<three_ints::srv::AddThreeInts>
  : std::integral_constant<
    bool,
    has_fixed_size<three_ints::srv::AddThreeInts_Request>::value &&
    has_fixed_size<three_ints::srv::AddThreeInts_Response>::value
  >
{
};

template<>
struct has_bounded_size<three_ints::srv::AddThreeInts>
  : std::integral_constant<
    bool,
    has_bounded_size<three_ints::srv::AddThreeInts_Request>::value &&
    has_bounded_size<three_ints::srv::AddThreeInts_Response>::value
  >
{
};

template<>
struct is_service<three_ints::srv::AddThreeInts>
  : std::true_type
{
};

template<>
struct is_service_request<three_ints::srv::AddThreeInts_Request>
  : std::true_type
{
};

template<>
struct is_service_response<three_ints::srv::AddThreeInts_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__TRAITS_HPP_
