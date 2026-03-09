// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_H_
#define COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'text'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/CombineInts in the package combine_int.
typedef struct combine_int__srv__CombineInts_Request
{
  int32_t number;
  rosidl_runtime_c__String text;
} combine_int__srv__CombineInts_Request;

// Struct for a sequence of combine_int__srv__CombineInts_Request.
typedef struct combine_int__srv__CombineInts_Request__Sequence
{
  combine_int__srv__CombineInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} combine_int__srv__CombineInts_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/CombineInts in the package combine_int.
typedef struct combine_int__srv__CombineInts_Response
{
  rosidl_runtime_c__String result;
} combine_int__srv__CombineInts_Response;

// Struct for a sequence of combine_int__srv__CombineInts_Response.
typedef struct combine_int__srv__CombineInts_Response__Sequence
{
  combine_int__srv__CombineInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} combine_int__srv__CombineInts_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // COMBINE_INT__SRV__DETAIL__COMBINE_INTS__STRUCT_H_
