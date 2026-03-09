// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#ifndef ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_H_
#define ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/AcceptedNumber in the package accept_number.
typedef struct accept_number__srv__AcceptedNumber_Request
{
  int32_t number;
} accept_number__srv__AcceptedNumber_Request;

// Struct for a sequence of accept_number__srv__AcceptedNumber_Request.
typedef struct accept_number__srv__AcceptedNumber_Request__Sequence
{
  accept_number__srv__AcceptedNumber_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} accept_number__srv__AcceptedNumber_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'result'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/AcceptedNumber in the package accept_number.
typedef struct accept_number__srv__AcceptedNumber_Response
{
  rosidl_runtime_c__String result;
} accept_number__srv__AcceptedNumber_Response;

// Struct for a sequence of accept_number__srv__AcceptedNumber_Response.
typedef struct accept_number__srv__AcceptedNumber_Response__Sequence
{
  accept_number__srv__AcceptedNumber_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} accept_number__srv__AcceptedNumber_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__STRUCT_H_
