// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_HPP_
#define COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__combine_int__srv__CombineInts_Request __attribute__((deprecated))
#else
# define DEPRECATED__combine_int__srv__CombineInts_Request __declspec(deprecated)
#endif

namespace combine_int
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CombineInts_Request_
{
  using Type = CombineInts_Request_<ContainerAllocator>;

  explicit CombineInts_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
      this->text = "";
    }
  }

  explicit CombineInts_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : text(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->number = 0l;
      this->text = "";
    }
  }

  // field types and members
  using _number_type =
    int32_t;
  _number_type number;
  using _text_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _text_type text;

  // setters for named parameter idiom
  Type & set__number(
    const int32_t & _arg)
  {
    this->number = _arg;
    return *this;
  }
  Type & set__text(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->text = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    combine_int::srv::CombineInts_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const combine_int::srv::CombineInts_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      combine_int::srv::CombineInts_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      combine_int::srv::CombineInts_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__combine_int__srv__CombineInts_Request
    std::shared_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__combine_int__srv__CombineInts_Request
    std::shared_ptr<combine_int::srv::CombineInts_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CombineInts_Request_ & other) const
  {
    if (this->number != other.number) {
      return false;
    }
    if (this->text != other.text) {
      return false;
    }
    return true;
  }
  bool operator!=(const CombineInts_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CombineInts_Request_

// alias to use template instance with default allocator
using CombineInts_Request =
  combine_int::srv::CombineInts_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace combine_int


#ifndef _WIN32
# define DEPRECATED__combine_int__srv__CombineInts_Response __attribute__((deprecated))
#else
# define DEPRECATED__combine_int__srv__CombineInts_Response __declspec(deprecated)
#endif

namespace combine_int
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct CombineInts_Response_
{
  using Type = CombineInts_Response_<ContainerAllocator>;

  explicit CombineInts_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->result = "";
    }
  }

  explicit CombineInts_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    combine_int::srv::CombineInts_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const combine_int::srv::CombineInts_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      combine_int::srv::CombineInts_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      combine_int::srv::CombineInts_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__combine_int__srv__CombineInts_Response
    std::shared_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__combine_int__srv__CombineInts_Response
    std::shared_ptr<combine_int::srv::CombineInts_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CombineInts_Response_ & other) const
  {
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const CombineInts_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CombineInts_Response_

// alias to use template instance with default allocator
using CombineInts_Response =
  combine_int::srv::CombineInts_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace combine_int

namespace combine_int
{

namespace srv
{

struct CombineInts
{
  using Request = combine_int::srv::CombineInts_Request;
  using Response = combine_int::srv::CombineInts_Response;
};

}  // namespace srv

}  // namespace combine_int

#endif  // COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_HPP_
