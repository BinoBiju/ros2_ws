// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "array_number/srv/detail/arrayed_number__rosidl_typesupport_introspection_c.h"
#include "array_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "array_number/srv/detail/arrayed_number__functions.h"
#include "array_number/srv/detail/arrayed_number__struct.h"


// Include directives for member types
// Member `numbers`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  array_number__srv__ArrayedNumber_Request__init(message_memory);
}

void array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_fini_function(void * message_memory)
{
  array_number__srv__ArrayedNumber_Request__fini(message_memory);
}

size_t array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__size_function__ArrayedNumber_Request__numbers(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Request__numbers(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Request__numbers(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__fetch_function__ArrayedNumber_Request__numbers(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Request__numbers(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__assign_function__ArrayedNumber_Request__numbers(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Request__numbers(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__resize_function__ArrayedNumber_Request__numbers(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_member_array[1] = {
  {
    "numbers",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(array_number__srv__ArrayedNumber_Request, numbers),  // bytes offset in struct
    NULL,  // default value
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__size_function__ArrayedNumber_Request__numbers,  // size() function pointer
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Request__numbers,  // get_const(index) function pointer
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Request__numbers,  // get(index) function pointer
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__fetch_function__ArrayedNumber_Request__numbers,  // fetch(index, &value) function pointer
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__assign_function__ArrayedNumber_Request__numbers,  // assign(index, value) function pointer
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__resize_function__ArrayedNumber_Request__numbers  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_members = {
  "array_number__srv",  // message namespace
  "ArrayedNumber_Request",  // message name
  1,  // number of fields
  sizeof(array_number__srv__ArrayedNumber_Request),
  array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_member_array,  // message members
  array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_type_support_handle = {
  0,
  &array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_array_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Request)() {
  if (!array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_type_support_handle.typesupport_identifier) {
    array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &array_number__srv__ArrayedNumber_Request__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "array_number/srv/detail/arrayed_number__rosidl_typesupport_introspection_c.h"
// already included above
// #include "array_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "array_number/srv/detail/arrayed_number__functions.h"
// already included above
// #include "array_number/srv/detail/arrayed_number__struct.h"


// Include directives for member types
// Member `even_numbers`
// already included above
// #include "rosidl_runtime_c/primitives_sequence_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  array_number__srv__ArrayedNumber_Response__init(message_memory);
}

void array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_fini_function(void * message_memory)
{
  array_number__srv__ArrayedNumber_Response__fini(message_memory);
}

size_t array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__size_function__ArrayedNumber_Response__even_numbers(
  const void * untyped_member)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return member->size;
}

const void * array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Response__even_numbers(
  const void * untyped_member, size_t index)
{
  const rosidl_runtime_c__int32__Sequence * member =
    (const rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void * array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Response__even_numbers(
  void * untyped_member, size_t index)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  return &member->data[index];
}

void array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__fetch_function__ArrayedNumber_Response__even_numbers(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const int32_t * item =
    ((const int32_t *)
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Response__even_numbers(untyped_member, index));
  int32_t * value =
    (int32_t *)(untyped_value);
  *value = *item;
}

void array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__assign_function__ArrayedNumber_Response__even_numbers(
  void * untyped_member, size_t index, const void * untyped_value)
{
  int32_t * item =
    ((int32_t *)
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Response__even_numbers(untyped_member, index));
  const int32_t * value =
    (const int32_t *)(untyped_value);
  *item = *value;
}

bool array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__resize_function__ArrayedNumber_Response__even_numbers(
  void * untyped_member, size_t size)
{
  rosidl_runtime_c__int32__Sequence * member =
    (rosidl_runtime_c__int32__Sequence *)(untyped_member);
  rosidl_runtime_c__int32__Sequence__fini(member);
  return rosidl_runtime_c__int32__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_member_array[1] = {
  {
    "even_numbers",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT32,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    true,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(array_number__srv__ArrayedNumber_Response, even_numbers),  // bytes offset in struct
    NULL,  // default value
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__size_function__ArrayedNumber_Response__even_numbers,  // size() function pointer
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_const_function__ArrayedNumber_Response__even_numbers,  // get_const(index) function pointer
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__get_function__ArrayedNumber_Response__even_numbers,  // get(index) function pointer
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__fetch_function__ArrayedNumber_Response__even_numbers,  // fetch(index, &value) function pointer
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__assign_function__ArrayedNumber_Response__even_numbers,  // assign(index, value) function pointer
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__resize_function__ArrayedNumber_Response__even_numbers  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_members = {
  "array_number__srv",  // message namespace
  "ArrayedNumber_Response",  // message name
  1,  // number of fields
  sizeof(array_number__srv__ArrayedNumber_Response),
  array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_member_array,  // message members
  array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_type_support_handle = {
  0,
  &array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_array_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Response)() {
  if (!array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_type_support_handle.typesupport_identifier) {
    array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &array_number__srv__ArrayedNumber_Response__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "array_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "array_number/srv/detail/arrayed_number__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_members = {
  "array_number__srv",  // service namespace
  "ArrayedNumber",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_Request_message_type_support_handle,
  NULL  // response message
  // array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_Response_message_type_support_handle
};

static rosidl_service_type_support_t array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_type_support_handle = {
  0,
  &array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_array_number
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber)() {
  if (!array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_type_support_handle.typesupport_identifier) {
    array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, array_number, srv, ArrayedNumber_Response)()->data;
  }

  return &array_number__srv__detail__arrayed_number__rosidl_typesupport_introspection_c__ArrayedNumber_service_type_support_handle;
}
