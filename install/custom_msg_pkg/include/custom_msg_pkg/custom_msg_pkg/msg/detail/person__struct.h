// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from custom_msg_pkg:msg/Person.idl
// generated code does not contain a copyright notice

#ifndef CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__STRUCT_H_
#define CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'name'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/Person in the package custom_msg_pkg.
typedef struct custom_msg_pkg__msg__Person
{
  rosidl_runtime_c__String name;
  int32_t age;
  float height;
} custom_msg_pkg__msg__Person;

// Struct for a sequence of custom_msg_pkg__msg__Person.
typedef struct custom_msg_pkg__msg__Person__Sequence
{
  custom_msg_pkg__msg__Person * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} custom_msg_pkg__msg__Person__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // CUSTOM_MSG_PKG__MSG__DETAIL__PERSON__STRUCT_H_
