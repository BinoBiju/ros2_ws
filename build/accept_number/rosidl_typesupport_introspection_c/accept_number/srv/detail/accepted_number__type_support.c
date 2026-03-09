// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "accept_number/srv/detail/accepted_number__rosidl_typesupport_introspection_c.h"
#include "accept_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "accept_number/srv/detail/accepted_number__functions.h"
#include "accept_number/srv/detail/accepted_number__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  accept_number__srv__AcceptedNumber_Request__init(message_memory);
}

void accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_fini_function(void * message_memory)
{
  accept_number__srv__AcceptedNumber_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_member_array[1] = {
  {
    "number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(accept_number__srv__AcceptedNumber_Request, number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_members = {
  "accept_number__srv",  // message namespace
  "AcceptedNumber_Request",  // message name
  1,  // number of fields
  sizeof(accept_number__srv__AcceptedNumber_Request),
  accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_member_array,  // message members
  accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_type_support_handle = {
  0,
  &accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_accept_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Request)() {
  if (!accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_type_support_handle.typesupport_identifier) {
    accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &accept_number__srv__AcceptedNumber_Request__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "accept_number/srv/detail/accepted_number__rosidl_typesupport_introspection_c.h"
// already included above
// #include "accept_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "accept_number/srv/detail/accepted_number__functions.h"
// already included above
// #include "accept_number/srv/detail/accepted_number__struct.h"


// Include directives for member types
// Member `result`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  accept_number__srv__AcceptedNumber_Response__init(message_memory);
}

void accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_fini_function(void * message_memory)
{
  accept_number__srv__AcceptedNumber_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(accept_number__srv__AcceptedNumber_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_members = {
  "accept_number__srv",  // message namespace
  "AcceptedNumber_Response",  // message name
  1,  // number of fields
  sizeof(accept_number__srv__AcceptedNumber_Response),
  accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_member_array,  // message members
  accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_type_support_handle = {
  0,
  &accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_accept_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Response)() {
  if (!accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_type_support_handle.typesupport_identifier) {
    accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &accept_number__srv__AcceptedNumber_Response__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "accept_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "accept_number/srv/detail/accepted_number__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_members = {
  "accept_number__srv",  // service namespace
  "AcceptedNumber",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_Request_message_type_support_handle,
  NULL  // response message
  // accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_Response_message_type_support_handle
};

static rosidl_service_type_support_t accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_type_support_handle = {
  0,
  &accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_accept_number
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber)() {
  if (!accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_type_support_handle.typesupport_identifier) {
    accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, accept_number, srv, AcceptedNumber_Response)()->data;
  }

  return &accept_number__srv__detail__accepted_number__rosidl_typesupport_introspection_c__AcceptedNumber_service_type_support_handle;
}
