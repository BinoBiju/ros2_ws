// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "add_float/srv/detail/float_ints__struct.h"
#include "add_float/srv/detail/float_ints__type_support.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace add_float
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _FloatInts_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FloatInts_Request_type_support_ids_t;

static const _FloatInts_Request_type_support_ids_t _FloatInts_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _FloatInts_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FloatInts_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FloatInts_Request_type_support_symbol_names_t _FloatInts_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, add_float, srv, FloatInts_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, add_float, srv, FloatInts_Request)),
  }
};

typedef struct _FloatInts_Request_type_support_data_t
{
  void * data[2];
} _FloatInts_Request_type_support_data_t;

static _FloatInts_Request_type_support_data_t _FloatInts_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FloatInts_Request_message_typesupport_map = {
  2,
  "add_float",
  &_FloatInts_Request_message_typesupport_ids.typesupport_identifier[0],
  &_FloatInts_Request_message_typesupport_symbol_names.symbol_name[0],
  &_FloatInts_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t FloatInts_Request_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FloatInts_Request_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace add_float

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, add_float, srv, FloatInts_Request)() {
  return &::add_float::srv::rosidl_typesupport_c::FloatInts_Request_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "add_float/srv/detail/float_ints__struct.h"
// already included above
// #include "add_float/srv/detail/float_ints__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
// already included above
// #include "rosidl_typesupport_c/message_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_c/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace add_float
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _FloatInts_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FloatInts_Response_type_support_ids_t;

static const _FloatInts_Response_type_support_ids_t _FloatInts_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _FloatInts_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FloatInts_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FloatInts_Response_type_support_symbol_names_t _FloatInts_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, add_float, srv, FloatInts_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, add_float, srv, FloatInts_Response)),
  }
};

typedef struct _FloatInts_Response_type_support_data_t
{
  void * data[2];
} _FloatInts_Response_type_support_data_t;

static _FloatInts_Response_type_support_data_t _FloatInts_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FloatInts_Response_message_typesupport_map = {
  2,
  "add_float",
  &_FloatInts_Response_message_typesupport_ids.typesupport_identifier[0],
  &_FloatInts_Response_message_typesupport_symbol_names.symbol_name[0],
  &_FloatInts_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t FloatInts_Response_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FloatInts_Response_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace add_float

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, add_float, srv, FloatInts_Response)() {
  return &::add_float::srv::rosidl_typesupport_c::FloatInts_Response_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "add_float/srv/detail/float_ints__type_support.h"
// already included above
// #include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/service_type_support_dispatch.h"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace add_float
{

namespace srv
{

namespace rosidl_typesupport_c
{

typedef struct _FloatInts_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _FloatInts_type_support_ids_t;

static const _FloatInts_type_support_ids_t _FloatInts_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _FloatInts_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _FloatInts_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _FloatInts_type_support_symbol_names_t _FloatInts_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, add_float, srv, FloatInts)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, add_float, srv, FloatInts)),
  }
};

typedef struct _FloatInts_type_support_data_t
{
  void * data[2];
} _FloatInts_type_support_data_t;

static _FloatInts_type_support_data_t _FloatInts_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _FloatInts_service_typesupport_map = {
  2,
  "add_float",
  &_FloatInts_service_typesupport_ids.typesupport_identifier[0],
  &_FloatInts_service_typesupport_symbol_names.symbol_name[0],
  &_FloatInts_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t FloatInts_service_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_FloatInts_service_typesupport_map),
  rosidl_typesupport_c__get_service_typesupport_handle_function,
};

}  // namespace rosidl_typesupport_c

}  // namespace srv

}  // namespace add_float

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_c, add_float, srv, FloatInts)() {
  return &::add_float::srv::rosidl_typesupport_c::FloatInts_service_type_support_handle;
}

#ifdef __cplusplus
}
#endif
