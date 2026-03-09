// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from string_message:srv/HelloMessage.idl
// generated code does not contain a copyright notice

#ifndef STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_HPP_
#define STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__string_message__srv__HelloMessage_Request __attribute__((deprecated))
#else
# define DEPRECATED__string_message__srv__HelloMessage_Request __declspec(deprecated)
#endif

namespace string_message
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct HelloMessage_Request_
{
  using Type = HelloMessage_Request_<ContainerAllocator>;

  explicit HelloMessage_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request_text = "";
    }
  }

  explicit HelloMessage_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : request_text(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->request_text = "";
    }
  }

  // field types and members
  using _request_text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _request_text_type request_text;

  // setters for named parameter idiom
  Type & set__request_text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->request_text = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    string_message::srv::HelloMessage_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const string_message::srv::HelloMessage_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      string_message::srv::HelloMessage_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      string_message::srv::HelloMessage_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__string_message__srv__HelloMessage_Request
    std::shared_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__string_message__srv__HelloMessage_Request
    std::shared_ptr<string_message::srv::HelloMessage_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HelloMessage_Request_ & other) const
  {
    if (this->request_text != other.request_text) {
      return false;
    }
    return true;
  }
  bool operator!=(const HelloMessage_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HelloMessage_Request_

// alias to use template instance with default allocator
using HelloMessage_Request =
  string_message::srv::HelloMessage_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace string_message


#ifndef _WIN32
# define DEPRECATED__string_message__srv__HelloMessage_Response __attribute__((deprecated))
#else
# define DEPRECATED__string_message__srv__HelloMessage_Response __declspec(deprecated)
#endif

namespace string_message
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct HelloMessage_Response_
{
  using Type = HelloMessage_Response_<ContainerAllocator>;

  explicit HelloMessage_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_text = "";
    }
  }

  explicit HelloMessage_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : response_text(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->response_text = "";
    }
  }

  // field types and members
  using _response_text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _response_text_type response_text;

  // setters for named parameter idiom
  Type & set__response_text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->response_text = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    string_message::srv::HelloMessage_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const string_message::srv::HelloMessage_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      string_message::srv::HelloMessage_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      string_message::srv::HelloMessage_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__string_message__srv__HelloMessage_Response
    std::shared_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__string_message__srv__HelloMessage_Response
    std::shared_ptr<string_message::srv::HelloMessage_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const HelloMessage_Response_ & other) const
  {
    if (this->response_text != other.response_text) {
      return false;
    }
    return true;
  }
  bool operator!=(const HelloMessage_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct HelloMessage_Response_

// alias to use template instance with default allocator
using HelloMessage_Response =
  string_message::srv::HelloMessage_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace string_message

namespace string_message
{

namespace srv
{

struct HelloMessage
{
  using Request = string_message::srv::HelloMessage_Request;
  using Response = string_message::srv::HelloMessage_Response;
};

}  // namespace srv

}  // namespace string_message

#endif  // STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_HPP_
