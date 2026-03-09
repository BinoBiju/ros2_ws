// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#ifndef PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_HPP_
#define PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__product_number__srv__ProductSum_Request __attribute__((deprecated))
#else
# define DEPRECATED__product_number__srv__ProductSum_Request __declspec(deprecated)
#endif

namespace product_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ProductSum_Request_
{
  using Type = ProductSum_Request_<ContainerAllocator>;

  explicit ProductSum_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0ll;
      this->b = 0ll;
      this->c = 0ll;
    }
  }

  explicit ProductSum_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->a = 0ll;
      this->b = 0ll;
      this->c = 0ll;
    }
  }

  // field types and members
  using _a_type =
    int64_t;
  _a_type a;
  using _b_type =
    int64_t;
  _b_type b;
  using _c_type =
    int64_t;
  _c_type c;

  // setters for named parameter idiom
  Type & set__a(
    const int64_t & _arg)
  {
    this->a = _arg;
    return *this;
  }
  Type & set__b(
    const int64_t & _arg)
  {
    this->b = _arg;
    return *this;
  }
  Type & set__c(
    const int64_t & _arg)
  {
    this->c = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    product_number::srv::ProductSum_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const product_number::srv::ProductSum_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      product_number::srv::ProductSum_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      product_number::srv::ProductSum_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__product_number__srv__ProductSum_Request
    std::shared_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__product_number__srv__ProductSum_Request
    std::shared_ptr<product_number::srv::ProductSum_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProductSum_Request_ & other) const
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
  bool operator!=(const ProductSum_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProductSum_Request_

// alias to use template instance with default allocator
using ProductSum_Request =
  product_number::srv::ProductSum_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace product_number


#ifndef _WIN32
# define DEPRECATED__product_number__srv__ProductSum_Response __attribute__((deprecated))
#else
# define DEPRECATED__product_number__srv__ProductSum_Response __declspec(deprecated)
#endif

namespace product_number
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct ProductSum_Response_
{
  using Type = ProductSum_Response_<ContainerAllocator>;

  explicit ProductSum_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sum = 0ll;
      this->product = 0ll;
    }
  }

  explicit ProductSum_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->sum = 0ll;
      this->product = 0ll;
    }
  }

  // field types and members
  using _sum_type =
    int64_t;
  _sum_type sum;
  using _product_type =
    int64_t;
  _product_type product;

  // setters for named parameter idiom
  Type & set__sum(
    const int64_t & _arg)
  {
    this->sum = _arg;
    return *this;
  }
  Type & set__product(
    const int64_t & _arg)
  {
    this->product = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    product_number::srv::ProductSum_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const product_number::srv::ProductSum_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      product_number::srv::ProductSum_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      product_number::srv::ProductSum_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__product_number__srv__ProductSum_Response
    std::shared_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__product_number__srv__ProductSum_Response
    std::shared_ptr<product_number::srv::ProductSum_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const ProductSum_Response_ & other) const
  {
    if (this->sum != other.sum) {
      return false;
    }
    if (this->product != other.product) {
      return false;
    }
    return true;
  }
  bool operator!=(const ProductSum_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct ProductSum_Response_

// alias to use template instance with default allocator
using ProductSum_Response =
  product_number::srv::ProductSum_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace product_number

namespace product_number
{

namespace srv
{

struct ProductSum
{
  using Request = product_number::srv::ProductSum_Request;
  using Response = product_number::srv::ProductSum_Response;
};

}  // namespace srv

}  // namespace product_number

#endif  // PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_HPP_
