// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "odded_numbers/srv/detail/get_odd_even__rosidl_typesupport_introspection_c.h"
#include "odded_numbers/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "odded_numbers/srv/detail/get_odd_even__functions.h"
#include "odded_numbers/srv/detail/get_odd_even__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  odded_numbers__srv__GetOddEven_Request__init(message_memory);
}

void odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_fini_function(void * message_memory)
{
  odded_numbers__srv__GetOddEven_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_member_array[1] = {
  {
    "number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(odded_numbers__srv__GetOddEven_Request, number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_members = {
  "odded_numbers__srv",  // message namespace
  "GetOddEven_Request",  // message name
  1,  // number of fields
  sizeof(odded_numbers__srv__GetOddEven_Request),
  odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_member_array,  // message members
  odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_type_support_handle = {
  0,
  &odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_odded_numbers
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Request)() {
  if (!odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_type_support_handle.typesupport_identifier) {
    odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &odded_numbers__srv__GetOddEven_Request__rosidl_typesupport_introspection_c__GetOddEven_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "odded_numbers/srv/detail/get_odd_even__rosidl_typesupport_introspection_c.h"
// already included above
// #include "odded_numbers/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "odded_numbers/srv/detail/get_odd_even__functions.h"
// already included above
// #include "odded_numbers/srv/detail/get_odd_even__struct.h"


// Include directives for member types
// Member `result`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  odded_numbers__srv__GetOddEven_Response__init(message_memory);
}

void odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_fini_function(void * message_memory)
{
  odded_numbers__srv__GetOddEven_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(odded_numbers__srv__GetOddEven_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_members = {
  "odded_numbers__srv",  // message namespace
  "GetOddEven_Response",  // message name
  1,  // number of fields
  sizeof(odded_numbers__srv__GetOddEven_Response),
  odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_member_array,  // message members
  odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_type_support_handle = {
  0,
  &odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_odded_numbers
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Response)() {
  if (!odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_type_support_handle.typesupport_identifier) {
    odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &odded_numbers__srv__GetOddEven_Response__rosidl_typesupport_introspection_c__GetOddEven_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "odded_numbers/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "odded_numbers/srv/detail/get_odd_even__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_members = {
  "odded_numbers__srv",  // service namespace
  "GetOddEven",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_Request_message_type_support_handle,
  NULL  // response message
  // odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_Response_message_type_support_handle
};

static rosidl_service_type_support_t odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_type_support_handle = {
  0,
  &odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_odded_numbers
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven)() {
  if (!odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_type_support_handle.typesupport_identifier) {
    odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, odded_numbers, srv, GetOddEven_Response)()->data;
  }

  return &odded_numbers__srv__detail__get_odd_even__rosidl_typesupport_introspection_c__GetOddEven_service_type_support_handle;
}
