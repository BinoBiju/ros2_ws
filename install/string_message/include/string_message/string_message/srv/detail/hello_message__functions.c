// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from string_message:srv/HelloMessage.idl
// generated code does not contain a copyright notice
#include "string_message/srv/detail/hello_message__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `request_text`
#include "rosidl_runtime_c/string_functions.h"

bool
string_message__srv__HelloMessage_Request__init(string_message__srv__HelloMessage_Request * msg)
{
  if (!msg) {
    return false;
  }
  // request_text
  if (!rosidl_runtime_c__String__init(&msg->request_text)) {
    string_message__srv__HelloMessage_Request__fini(msg);
    return false;
  }
  return true;
}

void
string_message__srv__HelloMessage_Request__fini(string_message__srv__HelloMessage_Request * msg)
{
  if (!msg) {
    return;
  }
  // request_text
  rosidl_runtime_c__String__fini(&msg->request_text);
}

bool
string_message__srv__HelloMessage_Request__are_equal(const string_message__srv__HelloMessage_Request * lhs, const string_message__srv__HelloMessage_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // request_text
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->request_text), &(rhs->request_text)))
  {
    return false;
  }
  return true;
}

bool
string_message__srv__HelloMessage_Request__copy(
  const string_message__srv__HelloMessage_Request * input,
  string_message__srv__HelloMessage_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // request_text
  if (!rosidl_runtime_c__String__copy(
      &(input->request_text), &(output->request_text)))
  {
    return false;
  }
  return true;
}

string_message__srv__HelloMessage_Request *
string_message__srv__HelloMessage_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Request * msg = (string_message__srv__HelloMessage_Request *)allocator.allocate(sizeof(string_message__srv__HelloMessage_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(string_message__srv__HelloMessage_Request));
  bool success = string_message__srv__HelloMessage_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
string_message__srv__HelloMessage_Request__destroy(string_message__srv__HelloMessage_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    string_message__srv__HelloMessage_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
string_message__srv__HelloMessage_Request__Sequence__init(string_message__srv__HelloMessage_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Request * data = NULL;

  if (size) {
    data = (string_message__srv__HelloMessage_Request *)allocator.zero_allocate(size, sizeof(string_message__srv__HelloMessage_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = string_message__srv__HelloMessage_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        string_message__srv__HelloMessage_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
string_message__srv__HelloMessage_Request__Sequence__fini(string_message__srv__HelloMessage_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      string_message__srv__HelloMessage_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

string_message__srv__HelloMessage_Request__Sequence *
string_message__srv__HelloMessage_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Request__Sequence * array = (string_message__srv__HelloMessage_Request__Sequence *)allocator.allocate(sizeof(string_message__srv__HelloMessage_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = string_message__srv__HelloMessage_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
string_message__srv__HelloMessage_Request__Sequence__destroy(string_message__srv__HelloMessage_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    string_message__srv__HelloMessage_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
string_message__srv__HelloMessage_Request__Sequence__are_equal(const string_message__srv__HelloMessage_Request__Sequence * lhs, const string_message__srv__HelloMessage_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!string_message__srv__HelloMessage_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
string_message__srv__HelloMessage_Request__Sequence__copy(
  const string_message__srv__HelloMessage_Request__Sequence * input,
  string_message__srv__HelloMessage_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(string_message__srv__HelloMessage_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    string_message__srv__HelloMessage_Request * data =
      (string_message__srv__HelloMessage_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!string_message__srv__HelloMessage_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          string_message__srv__HelloMessage_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!string_message__srv__HelloMessage_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `response_text`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
string_message__srv__HelloMessage_Response__init(string_message__srv__HelloMessage_Response * msg)
{
  if (!msg) {
    return false;
  }
  // response_text
  if (!rosidl_runtime_c__String__init(&msg->response_text)) {
    string_message__srv__HelloMessage_Response__fini(msg);
    return false;
  }
  return true;
}

void
string_message__srv__HelloMessage_Response__fini(string_message__srv__HelloMessage_Response * msg)
{
  if (!msg) {
    return;
  }
  // response_text
  rosidl_runtime_c__String__fini(&msg->response_text);
}

bool
string_message__srv__HelloMessage_Response__are_equal(const string_message__srv__HelloMessage_Response * lhs, const string_message__srv__HelloMessage_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // response_text
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->response_text), &(rhs->response_text)))
  {
    return false;
  }
  return true;
}

bool
string_message__srv__HelloMessage_Response__copy(
  const string_message__srv__HelloMessage_Response * input,
  string_message__srv__HelloMessage_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // response_text
  if (!rosidl_runtime_c__String__copy(
      &(input->response_text), &(output->response_text)))
  {
    return false;
  }
  return true;
}

string_message__srv__HelloMessage_Response *
string_message__srv__HelloMessage_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Response * msg = (string_message__srv__HelloMessage_Response *)allocator.allocate(sizeof(string_message__srv__HelloMessage_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(string_message__srv__HelloMessage_Response));
  bool success = string_message__srv__HelloMessage_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
string_message__srv__HelloMessage_Response__destroy(string_message__srv__HelloMessage_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    string_message__srv__HelloMessage_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
string_message__srv__HelloMessage_Response__Sequence__init(string_message__srv__HelloMessage_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Response * data = NULL;

  if (size) {
    data = (string_message__srv__HelloMessage_Response *)allocator.zero_allocate(size, sizeof(string_message__srv__HelloMessage_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = string_message__srv__HelloMessage_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        string_message__srv__HelloMessage_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
string_message__srv__HelloMessage_Response__Sequence__fini(string_message__srv__HelloMessage_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      string_message__srv__HelloMessage_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

string_message__srv__HelloMessage_Response__Sequence *
string_message__srv__HelloMessage_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  string_message__srv__HelloMessage_Response__Sequence * array = (string_message__srv__HelloMessage_Response__Sequence *)allocator.allocate(sizeof(string_message__srv__HelloMessage_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = string_message__srv__HelloMessage_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
string_message__srv__HelloMessage_Response__Sequence__destroy(string_message__srv__HelloMessage_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    string_message__srv__HelloMessage_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
string_message__srv__HelloMessage_Response__Sequence__are_equal(const string_message__srv__HelloMessage_Response__Sequence * lhs, const string_message__srv__HelloMessage_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!string_message__srv__HelloMessage_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
string_message__srv__HelloMessage_Response__Sequence__copy(
  const string_message__srv__HelloMessage_Response__Sequence * input,
  string_message__srv__HelloMessage_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(string_message__srv__HelloMessage_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    string_message__srv__HelloMessage_Response * data =
      (string_message__srv__HelloMessage_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!string_message__srv__HelloMessage_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          string_message__srv__HelloMessage_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!string_message__srv__HelloMessage_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
