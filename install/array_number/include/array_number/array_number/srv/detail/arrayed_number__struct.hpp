// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice

#ifndef ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_HPP_
#define ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__array_number__srv__ArrayedNumber_Request __attribute__((deprecated))
#else
# define DEPRECATED__array_number__srv__ArrayedNumber_Request __declspec(deprecated)
#endif

namespace array_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ArrayedNumber_Request_
{
  using Type = ArrayedNumber_Request_<ContainerAllocator>;

  explicit ArrayedNumber_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit ArrayedNumber_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _numbers_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _numbers_type numbers;

  // setters for named parameter idiom
  Type & set__numbers(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->numbers = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    array_number::srv::ArrayedNumber_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const array_number::srv::ArrayedNumber_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      array_number::srv::ArrayedNumber_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      array_number::srv::ArrayedNumber_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__array_number__srv__ArrayedNumber_Request
    std::shared_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__array_number__srv__ArrayedNumber_Request
    std::shared_ptr<array_number::srv::ArrayedNumber_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ArrayedNumber_Request_ & other) const
  {
    if (this->numbers != other.numbers) {
      return false;
    }
    return true;
  }
  bool operator!=(const ArrayedNumber_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ArrayedNumber_Request_

// alias to use template instance with default allocator
using ArrayedNumber_Request =
  array_number::srv::ArrayedNumber_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace array_number


#ifndef _WIN32
# define DEPRECATED__array_number__srv__ArrayedNumber_Response __attribute__((deprecated))
#else
# define DEPRECATED__array_number__srv__ArrayedNumber_Response __declspec(deprecated)
#endif

namespace array_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ArrayedNumber_Response_
{
  using Type = ArrayedNumber_Response_<ContainerAllocator>;

  explicit ArrayedNumber_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit ArrayedNumber_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _even_numbers_type =
    std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>>;
  _even_numbers_type even_numbers;

  // setters for named parameter idiom
  Type & set__even_numbers(
    const std::vector<int32_t, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<int32_t>> & _arg)
  {
    this->even_numbers = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    array_number::srv::ArrayedNumber_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const array_number::srv::ArrayedNumber_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      array_number::srv::ArrayedNumber_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      array_number::srv::ArrayedNumber_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__array_number__srv__ArrayedNumber_Response
    std::shared_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__array_number__srv__ArrayedNumber_Response
    std::shared_ptr<array_number::srv::ArrayedNumber_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ArrayedNumber_Response_ & other) const
  {
    if (this->even_numbers != other.even_numbers) {
      return false;
    }
    return true;
  }
  bool operator!=(const ArrayedNumber_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ArrayedNumber_Response_

// alias to use template instance with default allocator
using ArrayedNumber_Response =
  array_number::srv::ArrayedNumber_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace array_number

namespace array_number
{

namespace srv
{

struct ArrayedNumber
{
  using Request = array_number::srv::ArrayedNumber_Request;
  using Response = array_number::srv::ArrayedNumber_Response;
};

}  // namespace srv

}  // namespace array_number

#endif  // ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_HPP_
