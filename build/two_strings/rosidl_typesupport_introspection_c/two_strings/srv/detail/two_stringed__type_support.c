// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "two_strings/srv/detail/two_stringed__rosidl_typesupport_introspection_c.h"
#include "two_strings/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "two_strings/srv/detail/two_stringed__functions.h"
#include "two_strings/srv/detail/two_stringed__struct.h"


// Include directives for member types
// Member `str1`
// Member `str2`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  two_strings__srv__TwoStringed_Request__init(message_memory);
}

void two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_fini_function(void * message_memory)
{
  two_strings__srv__TwoStringed_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_member_array[2] = {
  {
    "str1",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(two_strings__srv__TwoStringed_Request, str1),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "str2",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(two_strings__srv__TwoStringed_Request, str2),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_members = {
  "two_strings__srv",  // message namespace
  "TwoStringed_Request",  // message name
  2,  // number of fields
  sizeof(two_strings__srv__TwoStringed_Request),
  two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_member_array,  // message members
  two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_type_support_handle = {
  0,
  &two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_two_strings
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Request)() {
  if (!two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_type_support_handle.typesupport_identifier) {
    two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &two_strings__srv__TwoStringed_Request__rosidl_typesupport_introspection_c__TwoStringed_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "two_strings/srv/detail/two_stringed__rosidl_typesupport_introspection_c.h"
// already included above
// #include "two_strings/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "two_strings/srv/detail/two_stringed__functions.h"
// already included above
// #include "two_strings/srv/detail/two_stringed__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  two_strings__srv__TwoStringed_Response__init(message_memory);
}

void two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_fini_function(void * message_memory)
{
  two_strings__srv__TwoStringed_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(two_strings__srv__TwoStringed_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_members = {
  "two_strings__srv",  // message namespace
  "TwoStringed_Response",  // message name
  1,  // number of fields
  sizeof(two_strings__srv__TwoStringed_Response),
  two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_member_array,  // message members
  two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_type_support_handle = {
  0,
  &two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_two_strings
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Response)() {
  if (!two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_type_support_handle.typesupport_identifier) {
    two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &two_strings__srv__TwoStringed_Response__rosidl_typesupport_introspection_c__TwoStringed_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "two_strings/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "two_strings/srv/detail/two_stringed__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_members = {
  "two_strings__srv",  // service namespace
  "TwoStringed",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_Request_message_type_support_handle,
  NULL  // response message
  // two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_Response_message_type_support_handle
};

static rosidl_service_type_support_t two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_type_support_handle = {
  0,
  &two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_two_strings
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed)() {
  if (!two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_type_support_handle.typesupport_identifier) {
    two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, two_strings, srv, TwoStringed_Response)()->data;
  }

  return &two_strings__srv__detail__two_stringed__rosidl_typesupport_introspection_c__TwoStringed_service_type_support_handle;
}
