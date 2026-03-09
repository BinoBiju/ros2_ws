// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_HPP_
#define ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__add_float__srv__FloatInts_Request __attribute__((deprecated))
#else
# define DEPRECATED__add_float__srv__FloatInts_Request __declspec(deprecated)
#endif

namespace add_float
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FloatInts_Request_
{
  using Type = FloatInts_Request_<ContainerAllocator>;

  explicit FloatInts_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0l;
      this->b = 0.0f;
    }
  }

  explicit FloatInts_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0l;
      this->b = 0.0f;
    }
  }

  // field types and members
  using _a_type =
    int32_t;
  _a_type a;
  using _b_type =
    float;
  _b_type b;

  // setters for named parameter idiom
  Type & set__a(
    const int32_t & _arg)
  {
    this->a = _arg;
    return *this;
  }
  Type & set__b(
    const float & _arg)
  {
    this->b = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    add_float::srv::FloatInts_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const add_float::srv::FloatInts_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      add_float::srv::FloatInts_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      add_float::srv::FloatInts_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__add_float__srv__FloatInts_Request
    std::shared_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__add_float__srv__FloatInts_Request
    std::shared_ptr<add_float::srv::FloatInts_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FloatInts_Request_ & other) const
  {
    if (this->a != other.a) {
      return false;
    }
    if (this->b != other.b) {
      return false;
    }
    return true;
  }
  bool operator!=(const FloatInts_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FloatInts_Request_

// alias to use template instance with default allocator
using FloatInts_Request =
  add_float::srv::FloatInts_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace add_float


#ifndef _WIN32
# define DEPRECATED__add_float__srv__FloatInts_Response __attribute__((deprecated))
#else
# define DEPRECATED__add_float__srv__FloatInts_Response __declspec(deprecated)
#endif

namespace add_float
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct FloatInts_Response_
{
  using Type = FloatInts_Response_<ContainerAllocator>;

  explicit FloatInts_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0.0f;
    }
  }

  explicit FloatInts_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = 0.0f;
    }
  }

  // field types and members
  using _result_type =
    float;
  _result_type result;

  // setters for named parameter idiom
  Type & set__result(
    const float & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    add_float::srv::FloatInts_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const add_float::srv::FloatInts_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      add_float::srv::FloatInts_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      add_float::srv::FloatInts_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__add_float__srv__FloatInts_Response
    std::shared_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__add_float__srv__FloatInts_Response
    std::shared_ptr<add_float::srv::FloatInts_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FloatInts_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const FloatInts_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FloatInts_Response_

// alias to use template instance with default allocator
using FloatInts_Response =
  add_float::srv::FloatInts_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace add_float

namespace add_float
{

namespace srv
{

struct FloatInts
{
  using Request = add_float::srv::FloatInts_Request;
  using Response = add_float::srv::FloatInts_Response;
};

}  // namespace srv

}  // namespace add_float

#endif  // ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_HPP_
