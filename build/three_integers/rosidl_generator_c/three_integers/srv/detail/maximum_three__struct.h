// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_H_
#define THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/MaximumThree in the package three_integers.
typedef struct three_integers__srv__MaximumThree_Request
{
  int32_t a;
  int32_t b;
  int32_t c;
} three_integers__srv__MaximumThree_Request;

// Struct for a sequence of three_integers__srv__MaximumThree_Request.
typedef struct three_integers__srv__MaximumThree_Request__Sequence
{
  three_integers__srv__MaximumThree_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} three_integers__srv__MaximumThree_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/MaximumThree in the package three_integers.
typedef struct three_integers__srv__MaximumThree_Response
{
  int32_t maximum;
} three_integers__srv__MaximumThree_Response;

// Struct for a sequence of three_integers__srv__MaximumThree_Response.
typedef struct three_integers__srv__MaximumThree_Response__Sequence
{
  three_integers__srv__MaximumThree_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} three_integers__srv__MaximumThree_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__STRUCT_H_
