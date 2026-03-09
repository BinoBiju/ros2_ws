// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_H_
#define ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/FloatInts in the package add_float.
typedef struct add_float__srv__FloatInts_Request
{
  int32_t a;
  float b;
} add_float__srv__FloatInts_Request;

// Struct for a sequence of add_float__srv__FloatInts_Request.
typedef struct add_float__srv__FloatInts_Request__Sequence
{
  add_float__srv__FloatInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} add_float__srv__FloatInts_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/FloatInts in the package add_float.
typedef struct add_float__srv__FloatInts_Response
{
  float result;
} add_float__srv__FloatInts_Response;

// Struct for a sequence of add_float__srv__FloatInts_Response.
typedef struct add_float__srv__FloatInts_Response__Sequence
{
  add_float__srv__FloatInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} add_float__srv__FloatInts_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__STRUCT_H_
