// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_HPP_
#define THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__three_integers__srv__MaximumThree_Request __attribute__((deprecated))
#else
# define DEPRECATED__three_integers__srv__MaximumThree_Request __declspec(deprecated)
#endif

namespace three_integers
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MaximumThree_Request_
{
  using Type = MaximumThree_Request_<ContainerAllocator>;

  explicit MaximumThree_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0l;
      this->b = 0l;
      this->c = 0l;
    }
  }

  explicit MaximumThree_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0l;
      this->b = 0l;
      this->c = 0l;
    }
  }

  // field types and members
  using _a_type =
    int32_t;
  _a_type a;
  using _b_type =
    int32_t;
  _b_type b;
  using _c_type =
    int32_t;
  _c_type c;

  // setters for named parameter idiom
  Type & set__a(
    const int32_t & _arg)
  {
    this->a = _arg;
    return *this;
  }
  Type & set__b(
    const int32_t & _arg)
  {
    this->b = _arg;
    return *this;
  }
  Type & set__c(
    const int32_t & _arg)
  {
    this->c = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    three_integers::srv::MaximumThree_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const three_integers::srv::MaximumThree_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      three_integers::srv::MaximumThree_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      three_integers::srv::MaximumThree_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__three_integers__srv__MaximumThree_Request
    std::shared_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__three_integers__srv__MaximumThree_Request
    std::shared_ptr<three_integers::srv::MaximumThree_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MaximumThree_Request_ & other) const
  {
    if (this->a != other.a) {
      return false;
    }
    if (this->b != other.b) {
      return false;
    }
    if (this->c != other.c) {
      return false;
    }
    return true;
  }
  bool operator!=(const MaximumThree_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MaximumThree_Request_

// alias to use template instance with default allocator
using MaximumThree_Request =
  three_integers::srv::MaximumThree_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace three_integers


#ifndef _WIN32
# define DEPRECATED__three_integers__srv__MaximumThree_Response __attribute__((deprecated))
#else
# define DEPRECATED__three_integers__srv__MaximumThree_Response __declspec(deprecated)
#endif

namespace three_integers
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MaximumThree_Response_
{
  using Type = MaximumThree_Response_<ContainerAllocator>;

  explicit MaximumThree_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->maximum = 0l;
    }
  }

  explicit MaximumThree_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->maximum = 0l;
    }
  }

  // field types and members
  using _maximum_type =
    int32_t;
  _maximum_type maximum;

  // setters for named parameter idiom
  Type & set__maximum(
    const int32_t & _arg)
  {
    this->maximum = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    three_integers::srv::MaximumThree_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const three_integers::srv::MaximumThree_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      three_integers::srv::MaximumThree_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      three_integers::srv::MaximumThree_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__three_integers__srv__MaximumThree_Response
    std::shared_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__three_integers__srv__MaximumThree_Response
    std::shared_ptr<three_integers::srv::MaximumThree_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MaximumThree_Response_ & other) const
  {
    if (this->maximum != other.maximum) {
      return false;
    }
    return true;
  }
  bool operator!=(const MaximumThree_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MaximumThree_Response_

// alias to use template instance with default allocator
using MaximumThree_Response =
  three_integers::srv::MaximumThree_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace three_integers

namespace three_integers
{

namespace srv
{

struct MaximumThree
{
  using Request = three_integers::srv::MaximumThree_Request;
  using Response = three_integers::srv::MaximumThree_Response;
};

}  // namespace srv

}  // namespace three_integers

#endif  // THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_HPP_
