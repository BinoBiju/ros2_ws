// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#ifndef TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_HPP_
#define TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__two_strings__srv__TwoStringed_Request __attribute__((deprecated))
#else
# define DEPRECATED__two_strings__srv__TwoStringed_Request __declspec(deprecated)
#endif

namespace two_strings
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct TwoStringed_Request_
{
  using Type = TwoStringed_Request_<ContainerAllocator>;

  explicit TwoStringed_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->str1 = "";
      this->str2 = "";
    }
  }

  explicit TwoStringed_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : str1(_alloc),
    str2(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->str1 = "";
      this->str2 = "";
    }
  }

  // field types and members
  using _str1_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _str1_type str1;
  using _str2_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _str2_type str2;

  // setters for named parameter idiom
  Type & set__str1(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->str1 = _arg;
    return *this;
  }
  Type & set__str2(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->str2 = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    two_strings::srv::TwoStringed_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const two_strings::srv::TwoStringed_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      two_strings::srv::TwoStringed_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      two_strings::srv::TwoStringed_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__two_strings__srv__TwoStringed_Request
    std::shared_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__two_strings__srv__TwoStringed_Request
    std::shared_ptr<two_strings::srv::TwoStringed_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TwoStringed_Request_ & other) const
  {
    if (this->str1 != other.str1) {
      return false;
    }
    if (this->str2 != other.str2) {
      return false;
    }
    return true;
  }
  bool operator!=(const TwoStringed_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TwoStringed_Request_

// alias to use template instance with default allocator
using TwoStringed_Request =
  two_strings::srv::TwoStringed_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace two_strings


#ifndef _WIN32
# define DEPRECATED__two_strings__srv__TwoStringed_Response __attribute__((deprecated))
#else
# define DEPRECATED__two_strings__srv__TwoStringed_Response __declspec(deprecated)
#endif

namespace two_strings
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct TwoStringed_Response_
{
  using Type = TwoStringed_Response_<ContainerAllocator>;

  explicit TwoStringed_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  explicit TwoStringed_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  // field types and members
  using _result_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    two_strings::srv::TwoStringed_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const two_strings::srv::TwoStringed_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      two_strings::srv::TwoStringed_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      two_strings::srv::TwoStringed_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__two_strings__srv__TwoStringed_Response
    std::shared_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__two_strings__srv__TwoStringed_Response
    std::shared_ptr<two_strings::srv::TwoStringed_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const TwoStringed_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const TwoStringed_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct TwoStringed_Response_

// alias to use template instance with default allocator
using TwoStringed_Response =
  two_strings::srv::TwoStringed_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace two_strings

namespace two_strings
{

namespace srv
{

struct TwoStringed
{
  using Request = two_strings::srv::TwoStringed_Request;
  using Response = two_strings::srv::TwoStringed_Response;
};

}  // namespace srv

}  // namespace two_strings

#endif  // TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_HPP_
