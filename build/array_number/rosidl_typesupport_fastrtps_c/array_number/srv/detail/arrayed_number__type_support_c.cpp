// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice
#include "array_number/srv/detail/arrayed_number__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "array_number/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "array_number/srv/detail/arrayed_number__struct.h"
#include "array_number/srv/detail/arrayed_number__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "rosidl_runtime_c/primitives_sequence.h"  // numbers
#include "rosidl_runtime_c/primitives_sequence_functions.h"  // numbers

// forward declare type support functions


using _ArrayedNumber_Request__ros_msg_type = array_number__srv__ArrayedNumber_Request;

static bool _ArrayedNumber_Request__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ArrayedNumber_Request__ros_msg_type * ros_message = static_cast<const _ArrayedNumber_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: numbers
  {
    size_t size = ros_message->numbers.size;
    auto array_ptr = ros_message->numbers.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  return true;
}

static bool _ArrayedNumber_Request__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ArrayedNumber_Request__ros_msg_type * ros_message = static_cast<_ArrayedNumber_Request__ros_msg_type *>(untyped_ros_message);
  // Field name: numbers
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.getState();
    bool correct_size = cdr.jump(size);
    cdr.setState(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->numbers.data) {
      rosidl_runtime_c__int32__Sequence__fini(&ros_message->numbers);
    }
    if (!rosidl_runtime_c__int32__Sequence__init(&ros_message->numbers, size)) {
      fprintf(stderr, "failed to create array for field 'numbers'");
      return false;
    }
    auto array_ptr = ros_message->numbers.data;
    cdr.deserializeArray(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_array_number
size_t get_serialized_size_array_number__srv__ArrayedNumber_Request(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ArrayedNumber_Request__ros_msg_type * ros_message = static_cast<const _ArrayedNumber_Request__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name numbers
  {
    size_t array_size = ros_message->numbers.size;
    auto array_ptr = ros_message->numbers.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ArrayedNumber_Request__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_array_number__srv__ArrayedNumber_Request(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_array_number
size_t max_serialized_size_array_number__srv__ArrayedNumber_Request(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: numbers
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = array_number__srv__ArrayedNumber_Request;
    is_plain =
      (
      offsetof(DataType, numbers) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ArrayedNumber_Request__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_array_number__srv__ArrayedNumber_Request(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ArrayedNumber_Request = {
  "array_number::srv",
  "ArrayedNumber_Request",
  _ArrayedNumber_Request__cdr_serialize,
  _ArrayedNumber_Request__cdr_deserialize,
  _ArrayedNumber_Request__get_serialized_size,
  _ArrayedNumber_Request__max_serialized_size
};

static rosidl_message_type_support_t _ArrayedNumber_Request__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ArrayedNumber_Request,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, array_number, srv, ArrayedNumber_Request)() {
  return &_ArrayedNumber_Request__type_support;
}

#if defined(__cplusplus)
}
#endif

// already included above
// #include <cassert>
// already included above
// #include <limits>
// already included above
// #include <string>
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
// already included above
// #include "array_number/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
// already included above
// #include "array_number/srv/detail/arrayed_number__struct.h"
// already included above
// #include "array_number/srv/detail/arrayed_number__functions.h"
// already included above
// #include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

// already included above
// #include "rosidl_runtime_c/primitives_sequence.h"  // even_numbers
// already included above
// #include "rosidl_runtime_c/primitives_sequence_functions.h"  // even_numbers

// forward declare type support functions


using _ArrayedNumber_Response__ros_msg_type = array_number__srv__ArrayedNumber_Response;

static bool _ArrayedNumber_Response__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const _ArrayedNumber_Response__ros_msg_type * ros_message = static_cast<const _ArrayedNumber_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: even_numbers
  {
    size_t size = ros_message->even_numbers.size;
    auto array_ptr = ros_message->even_numbers.data;
    cdr << static_cast<uint32_t>(size);
    cdr.serializeArray(array_ptr, size);
  }

  return true;
}

static bool _ArrayedNumber_Response__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  _ArrayedNumber_Response__ros_msg_type * ros_message = static_cast<_ArrayedNumber_Response__ros_msg_type *>(untyped_ros_message);
  // Field name: even_numbers
  {
    uint32_t cdrSize;
    cdr >> cdrSize;
    size_t size = static_cast<size_t>(cdrSize);

    // Check there are at least 'size' remaining bytes in the CDR stream before resizing
    auto old_state = cdr.getState();
    bool correct_size = cdr.jump(size);
    cdr.setState(old_state);
    if (!correct_size) {
      fprintf(stderr, "sequence size exceeds remaining buffer\n");
      return false;
    }

    if (ros_message->even_numbers.data) {
      rosidl_runtime_c__int32__Sequence__fini(&ros_message->even_numbers);
    }
    if (!rosidl_runtime_c__int32__Sequence__init(&ros_message->even_numbers, size)) {
      fprintf(stderr, "failed to create array for field 'even_numbers'");
      return false;
    }
    auto array_ptr = ros_message->even_numbers.data;
    cdr.deserializeArray(array_ptr, size);
  }

  return true;
}  // NOLINT(readability/fn_size)

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_array_number
size_t get_serialized_size_array_number__srv__ArrayedNumber_Response(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _ArrayedNumber_Response__ros_msg_type * ros_message = static_cast<const _ArrayedNumber_Response__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // field.name even_numbers
  {
    size_t array_size = ros_message->even_numbers.size;
    auto array_ptr = ros_message->even_numbers.data;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

static uint32_t _ArrayedNumber_Response__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_array_number__srv__ArrayedNumber_Response(
      untyped_ros_message, 0));
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_array_number
size_t max_serialized_size_array_number__srv__ArrayedNumber_Response(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // member: even_numbers
  {
    size_t array_size = 0;
    full_bounded = false;
    is_plain = false;
    current_alignment += padding +
      eprosima::fastcdr::Cdr::alignment(current_alignment, padding);

    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = array_number__srv__ArrayedNumber_Response;
    is_plain =
      (
      offsetof(DataType, even_numbers) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

static size_t _ArrayedNumber_Response__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_array_number__srv__ArrayedNumber_Response(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_ArrayedNumber_Response = {
  "array_number::srv",
  "ArrayedNumber_Response",
  _ArrayedNumber_Response__cdr_serialize,
  _ArrayedNumber_Response__cdr_deserialize,
  _ArrayedNumber_Response__get_serialized_size,
  _ArrayedNumber_Response__max_serialized_size
};

static rosidl_message_type_support_t _ArrayedNumber_Response__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_ArrayedNumber_Response,
  get_message_typesupport_handle_function,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, array_number, srv, ArrayedNumber_Response)() {
  return &_ArrayedNumber_Response__type_support;
}

#if defined(__cplusplus)
}
#endif

#include "rosidl_typesupport_fastrtps_cpp/service_type_support.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "rosidl_typesupport_fastrtps_c/identifier.h"
// already included above
// #include "array_number/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "array_number/srv/arrayed_number.h"

#if defined(__cplusplus)
extern "C"
{
#endif

static service_type_support_callbacks_t ArrayedNumber__callbacks = {
  "array_number::srv",
  "ArrayedNumber",
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, array_number, srv, ArrayedNumber_Request)(),
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, array_number, srv, ArrayedNumber_Response)(),
};

static rosidl_service_type_support_t ArrayedNumber__handle = {
  rosidl_typesupport_fastrtps_c__identifier,
  &ArrayedNumber__callbacks,
  get_service_typesupport_handle_function,
};

const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, array_number, srv, ArrayedNumber)() {
  return &ArrayedNumber__handle;
}

#if defined(__cplusplus)
}
#endif
