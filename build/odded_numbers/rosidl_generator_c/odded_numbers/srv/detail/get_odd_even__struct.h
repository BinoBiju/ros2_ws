// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice

#ifndef ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__STRUCT_H_
#define ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/GetOddEven in the package odded_numbers.
typedef struct odded_numbers__srv__GetOddEven_Request
{
  int32_t number;
} odded_numbers__srv__GetOddEven_Request;

// Struct for a sequence of odded_numbers__srv__GetOddEven_Request.
typedef struct odded_numbers__srv__GetOddEven_Request__Sequence
{
  odded_numbers__srv__GetOddEven_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} odded_numbers__srv__GetOddEven_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/GetOddEven in the package odded_numbers.
typedef struct odded_numbers__srv__GetOddEven_Response
{
  rosidl_runtime_c__String result;
} odded_numbers__srv__GetOddEven_Response;

// Struct for a sequence of odded_numbers__srv__GetOddEven_Response.
typedef struct odded_numbers__srv__GetOddEven_Response__Sequence
{
  odded_numbers__srv__GetOddEven_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} odded_numbers__srv__GetOddEven_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__STRUCT_H_
