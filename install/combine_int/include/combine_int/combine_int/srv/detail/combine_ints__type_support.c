// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "combine_int/srv/detail/combine_ints__rosidl_typesupport_introspection_c.h"
#include "combine_int/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "combine_int/srv/detail/combine_ints__functions.h"
#include "combine_int/srv/detail/combine_ints__struct.h"


// Include directives for member types
// Member `text`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  combine_int__srv__CombineInts_Request__init(message_memory);
}

void combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_fini_function(void * message_memory)
{
  combine_int__srv__CombineInts_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_member_array[2] = {
  {
    "number",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(combine_int__srv__CombineInts_Request, number),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "text",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(combine_int__srv__CombineInts_Request, text),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_members = {
  "combine_int__srv",  // message namespace
  "CombineInts_Request",  // message name
  2,  // number of fields
  sizeof(combine_int__srv__CombineInts_Request),
  combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_member_array,  // message members
  combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_type_support_handle = {
  0,
  &combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_combine_int
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Request)() {
  if (!combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_type_support_handle.typesupport_identifier) {
    combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &combine_int__srv__CombineInts_Request__rosidl_typesupport_introspection_c__CombineInts_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "combine_int/srv/detail/combine_ints__rosidl_typesupport_introspection_c.h"
// already included above
// #include "combine_int/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "combine_int/srv/detail/combine_ints__functions.h"
// already included above
// #include "combine_int/srv/detail/combine_ints__struct.h"


// Include directives for member types
// Member `result`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  combine_int__srv__CombineInts_Response__init(message_memory);
}

void combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_fini_function(void * message_memory)
{
  combine_int__srv__CombineInts_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_member_array[1] = {
  {
    "result",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(combine_int__srv__CombineInts_Response, result),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_members = {
  "combine_int__srv",  // message namespace
  "CombineInts_Response",  // message name
  1,  // number of fields
  sizeof(combine_int__srv__CombineInts_Response),
  combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_member_array,  // message members
  combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_type_support_handle = {
  0,
  &combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_combine_int
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Response)() {
  if (!combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_type_support_handle.typesupport_identifier) {
    combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &combine_int__srv__CombineInts_Response__rosidl_typesupport_introspection_c__CombineInts_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "combine_int/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "combine_int/srv/detail/combine_ints__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_members = {
  "combine_int__srv",  // service namespace
  "CombineInts",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_Request_message_type_support_handle,
  NULL  // response message
  // combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_Response_message_type_support_handle
};

static rosidl_service_type_support_t combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_type_support_handle = {
  0,
  &combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_combine_int
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts)() {
  if (!combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_type_support_handle.typesupport_identifier) {
    combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, combine_int, srv, CombineInts_Response)()->data;
  }

  return &combine_int__srv__detail__combine_ints__rosidl_typesupport_introspection_c__CombineInts_service_type_support_handle;
}
