// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__TRAITS_HPP_
#define THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "three_integers/srv/detail/maximum_three__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace three_integers
{

namespace srv
{

inline void to_flow_style_yaml(
  const MaximumThree_Request & msg,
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
  const MaximumThree_Request & msg,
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

inline std::string to_yaml(const MaximumThree_Request & msg, bool use_flow_style = false)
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

}  // namespace three_integers

namespace rosidl_generator_traits
{

[[deprecated("use three_integers::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const three_integers::srv::MaximumThree_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  three_integers::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use three_integers::srv::to_yaml() instead")]]
inline std::string to_yaml(const three_integers::srv::MaximumThree_Request & msg)
{
  return three_integers::srv::to_yaml(msg);
}

template<>
inline const char * data_type<three_integers::srv::MaximumThree_Request>()
{
  return "three_integers::srv::MaximumThree_Request";
}

template<>
inline const char * name<three_integers::srv::MaximumThree_Request>()
{
  return "three_integers/srv/MaximumThree_Request";
}

template<>
struct has_fixed_size<three_integers::srv::MaximumThree_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<three_integers::srv::MaximumThree_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<three_integers::srv::MaximumThree_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace three_integers
{

namespace srv
{

inline void to_flow_style_yaml(
  const MaximumThree_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: maximum
  {
    out << "maximum: ";
    rosidl_generator_traits::value_to_yaml(msg.maximum, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MaximumThree_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: maximum
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "maximum: ";
    rosidl_generator_traits::value_to_yaml(msg.maximum, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MaximumThree_Response & msg, bool use_flow_style = false)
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

}  // namespace three_integers

namespace rosidl_generator_traits
{

[[deprecated("use three_integers::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const three_integers::srv::MaximumThree_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  three_integers::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use three_integers::srv::to_yaml() instead")]]
inline std::string to_yaml(const three_integers::srv::MaximumThree_Response & msg)
{
  return three_integers::srv::to_yaml(msg);
}

template<>
inline const char * data_type<three_integers::srv::MaximumThree_Response>()
{
  return "three_integers::srv::MaximumThree_Response";
}

template<>
inline const char * name<three_integers::srv::MaximumThree_Response>()
{
  return "three_integers/srv/MaximumThree_Response";
}

template<>
struct has_fixed_size<three_integers::srv::MaximumThree_Response>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<three_integers::srv::MaximumThree_Response>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<three_integers::srv::MaximumThree_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<three_integers::srv::MaximumThree>()
{
  return "three_integers::srv::MaximumThree";
}

template<>
inline const char * name<three_integers::srv::MaximumThree>()
{
  return "three_integers/srv/MaximumThree";
}

template<>
struct has_fixed_size<three_integers::srv::MaximumThree>
  : std::integral_constant<
    bool,
    has_fixed_size<three_integers::srv::MaximumThree_Request>::value &&
    has_fixed_size<three_integers::srv::MaximumThree_Response>::value
  >
{
};

template<>
struct has_bounded_size<three_integers::srv::MaximumThree>
  : std::integral_constant<
    bool,
    has_bounded_size<three_integers::srv::MaximumThree_Request>::value &&
    has_bounded_size<three_integers::srv::MaximumThree_Response>::value
  >
{
};

template<>
struct is_service<three_integers::srv::MaximumThree>
  : std::true_type
{
};

template<>
struct is_service_request<three_integers::srv::MaximumThree_Request>
  : std::true_type
{
};

template<>
struct is_service_response<three_integers::srv::MaximumThree_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__TRAITS_HPP_
