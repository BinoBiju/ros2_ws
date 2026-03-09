// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice

#ifndef ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_H_
#define ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'numbers'
#include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/ArrayedNumber in the package array_number.
typedef struct array_number__srv__ArrayedNumber_Request
{
  rosidl_runtime_c__int32__Sequence numbers;
} array_number__srv__ArrayedNumber_Request;

// Struct for a sequence of array_number__srv__ArrayedNumber_Request.
typedef struct array_number__srv__ArrayedNumber_Request__Sequence
{
  array_number__srv__ArrayedNumber_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} array_number__srv__ArrayedNumber_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'even_numbers'
// already included above
// #include "rosidl_runtime_c/primitives_sequence.h"

/// Struct defined in srv/ArrayedNumber in the package array_number.
typedef struct array_number__srv__ArrayedNumber_Response
{
  rosidl_runtime_c__int32__Sequence even_numbers;
} array_number__srv__ArrayedNumber_Response;

// Struct for a sequence of array_number__srv__ArrayedNumber_Response.
typedef struct array_number__srv__ArrayedNumber_Response__Sequence
{
  array_number__srv__ArrayedNumber_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} array_number__srv__ArrayedNumber_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ARRAY_NUMBER__SRV__DETAIL__ARRAYED_NUMBER__STRUCT_H_
