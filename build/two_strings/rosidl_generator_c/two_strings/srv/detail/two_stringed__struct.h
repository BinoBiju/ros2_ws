// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#ifndef TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_H_
#define TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'str1'
// Member 'str2'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/TwoStringed in the package two_strings.
typedef struct two_strings__srv__TwoStringed_Request
{
  rosidl_runtime_c__String str1;
  rosidl_runtime_c__String str2;
} two_strings__srv__TwoStringed_Request;

// Struct for a sequence of two_strings__srv__TwoStringed_Request.
typedef struct two_strings__srv__TwoStringed_Request__Sequence
{
  two_strings__srv__TwoStringed_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} two_strings__srv__TwoStringed_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/TwoStringed in the package two_strings.
typedef struct two_strings__srv__TwoStringed_Response
{
  rosidl_runtime_c__String result;
} two_strings__srv__TwoStringed_Response;

// Struct for a sequence of two_strings__srv__TwoStringed_Response.
typedef struct two_strings__srv__TwoStringed_Response__Sequence
{
  two_strings__srv__TwoStringed_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} two_strings__srv__TwoStringed_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__STRUCT_H_
