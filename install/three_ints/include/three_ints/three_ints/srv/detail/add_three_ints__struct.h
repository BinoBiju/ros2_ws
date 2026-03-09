// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from three_ints:srv/AddThreeInts.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__STRUCT_H_
#define THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/AddThreeInts in the package three_ints.
typedef struct three_ints__srv__AddThreeInts_Request
{
  int64_t a;
  int64_t b;
  int64_t c;
} three_ints__srv__AddThreeInts_Request;

// Struct for a sequence of three_ints__srv__AddThreeInts_Request.
typedef struct three_ints__srv__AddThreeInts_Request__Sequence
{
  three_ints__srv__AddThreeInts_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} three_ints__srv__AddThreeInts_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/AddThreeInts in the package three_ints.
typedef struct three_ints__srv__AddThreeInts_Response
{
  int64_t sum;
} three_ints__srv__AddThreeInts_Response;

// Struct for a sequence of three_ints__srv__AddThreeInts_Response.
typedef struct three_ints__srv__AddThreeInts_Response__Sequence
{
  three_ints__srv__AddThreeInts_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} three_ints__srv__AddThreeInts_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // THREE_INTS__SRV__DETAIL__ADD_THREE_INTS__STRUCT_H_
