// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from string_message:srv/HelloMessage.idl
// generated code does not contain a copyright notice

#ifndef STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_H_
#define STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'request_text'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/HelloMessage in the package string_message.
typedef struct string_message__srv__HelloMessage_Request
{
  rosidl_runtime_c__String request_text;
} string_message__srv__HelloMessage_Request;

// Struct for a sequence of string_message__srv__HelloMessage_Request.
typedef struct string_message__srv__HelloMessage_Request__Sequence
{
  string_message__srv__HelloMessage_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} string_message__srv__HelloMessage_Request__Sequence;


// Constants defined in the message

// Include directives for member types
// Member 'response_text'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/HelloMessage in the package string_message.
typedef struct string_message__srv__HelloMessage_Response
{
  rosidl_runtime_c__String response_text;
} string_message__srv__HelloMessage_Response;

// Struct for a sequence of string_message__srv__HelloMessage_Response.
typedef struct string_message__srv__HelloMessage_Response__Sequence
{
  string_message__srv__HelloMessage_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} string_message__srv__HelloMessage_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // STRING_MESSAGE__SRV__DETAIL__HELLO_MESSAGE__STRUCT_H_
