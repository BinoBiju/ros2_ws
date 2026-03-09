// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#ifndef ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_HPP_
#define ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__accept_number__srv__AcceptedNumber_Request __attribute__((deprecated))
#else
# define DEPRECATED__accept_number__srv__AcceptedNumber_Request __declspec(deprecated)
#endif

namespace accept_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct AcceptedNumber_Request_
{
  using Type = AcceptedNumber_Request_<ContainerAllocator>;

  explicit AcceptedNumber_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
    }
  }

  explicit AcceptedNumber_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
    }
  }

  // field types and members
  using _number_type =
    int32_t;
  _number_type number;

  // setters for named parameter idiom
  Type & set__number(
    const int32_t & _arg)
  {
    this->number = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__accept_number__srv__AcceptedNumber_Request
    std::shared_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__accept_number__srv__AcceptedNumber_Request
    std::shared_ptr<accept_number::srv::AcceptedNumber_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AcceptedNumber_Request_ & other) const
  {
    if (this->number != other.number) {
      return false;
    }
    return true;
  }
  bool operator!=(const AcceptedNumber_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AcceptedNumber_Request_

// alias to use template instance with default allocator
using AcceptedNumber_Request =
  accept_number::srv::AcceptedNumber_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace accept_number


#ifndef _WIN32
# define DEPRECATED__accept_number__srv__AcceptedNumber_Response __attribute__((deprecated))
#else
# define DEPRECATED__accept_number__srv__AcceptedNumber_Response __declspec(deprecated)
#endif

namespace accept_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct AcceptedNumber_Response_
{
  using Type = AcceptedNumber_Response_<ContainerAllocator>;

  explicit AcceptedNumber_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  explicit AcceptedNumber_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__accept_number__srv__AcceptedNumber_Response
    std::shared_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__accept_number__srv__AcceptedNumber_Response
    std::shared_ptr<accept_number::srv::AcceptedNumber_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const AcceptedNumber_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const AcceptedNumber_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct AcceptedNumber_Response_

// alias to use template instance with default allocator
using AcceptedNumber_Response =
  accept_number::srv::AcceptedNumber_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace accept_number

namespace accept_number
{

namespace srv
{

struct AcceptedNumber
{
  using Request = accept_number::srv::AcceptedNumber_Request;
  using Response = accept_number::srv::AcceptedNumber_Response;
};

}  // namespace srv

}  // namespace accept_number

#endif  // ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_HPP_
