// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "product_number/srv/detail/product_sum__rosidl_typesupport_introspection_c.h"
#include "product_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "product_number/srv/detail/product_sum__functions.h"
#include "product_number/srv/detail/product_sum__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  product_number__srv__ProductSum_Request__init(message_memory);
}

void product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_fini_function(void * message_memory)
{
  product_number__srv__ProductSum_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_member_array[3] = {
  {
    "a",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(product_number__srv__ProductSum_Request, a),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "b",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(product_number__srv__ProductSum_Request, b),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "c",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(product_number__srv__ProductSum_Request, c),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_members = {
  "product_number__srv",  // message namespace
  "ProductSum_Request",  // message name
  3,  // number of fields
  sizeof(product_number__srv__ProductSum_Request),
  product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_member_array,  // message members
  product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_type_support_handle = {
  0,
  &product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_product_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Request)() {
  if (!product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_type_support_handle.typesupport_identifier) {
    product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &product_number__srv__ProductSum_Request__rosidl_typesupport_introspection_c__ProductSum_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "product_number/srv/detail/product_sum__rosidl_typesupport_introspection_c.h"
// already included above
// #include "product_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "product_number/srv/detail/product_sum__functions.h"
// already included above
// #include "product_number/srv/detail/product_sum__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  product_number__srv__ProductSum_Response__init(message_memory);
}

void product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_fini_function(void * message_memory)
{
  product_number__srv__ProductSum_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_member_array[2] = {
  {
    "sum",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(product_number__srv__ProductSum_Response, sum),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "product",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_INT64,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(product_number__srv__ProductSum_Response, product),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_members = {
  "product_number__srv",  // message namespace
  "ProductSum_Response",  // message name
  2,  // number of fields
  sizeof(product_number__srv__ProductSum_Response),
  product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_member_array,  // message members
  product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_type_support_handle = {
  0,
  &product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_members,
  get_message_typesupport_handle_function,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_product_number
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Response)() {
  if (!product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_type_support_handle.typesupport_identifier) {
    product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &product_number__srv__ProductSum_Response__rosidl_typesupport_introspection_c__ProductSum_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "product_number/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "product_number/srv/detail/product_sum__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_members = {
  "product_number__srv",  // service namespace
  "ProductSum",  // service name
  // these two fields are initialized below on the first access
  NULL,  // request message
  // product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_Request_message_type_support_handle,
  NULL  // response message
  // product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_Response_message_type_support_handle
};

static rosidl_service_type_support_t product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_type_support_handle = {
  0,
  &product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_members,
  get_service_typesupport_handle_function,
};

// Forward declaration of request/response type support functions
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Request)();

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Response)();

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_product_number
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum)() {
  if (!product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_type_support_handle.typesupport_identifier) {
    product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, product_number, srv, ProductSum_Response)()->data;
  }

  return &product_number__srv__detail__product_sum__rosidl_typesupport_introspection_c__ProductSum_service_type_support_handle;
}
