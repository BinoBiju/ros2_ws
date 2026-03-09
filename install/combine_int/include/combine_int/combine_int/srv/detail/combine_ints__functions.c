// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice
#include "combine_int/srv/detail/combine_ints__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `text`
#include "rosidl_runtime_c/string_functions.h"

bool
combine_int__srv__CombineInts_Request__init(combine_int__srv__CombineInts_Request * msg)
{
  if (!msg) {
    return false;
  }
  // number
  // text
  if (!rosidl_runtime_c__String__init(&msg->text)) {
    combine_int__srv__CombineInts_Request__fini(msg);
    return false;
  }
  return true;
}

void
combine_int__srv__CombineInts_Request__fini(combine_int__srv__CombineInts_Request * msg)
{
  if (!msg) {
    return;
  }
  // number
  // text
  rosidl_runtime_c__String__fini(&msg->text);
}

bool
combine_int__srv__CombineInts_Request__are_equal(const combine_int__srv__CombineInts_Request * lhs, const combine_int__srv__CombineInts_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // number
  if (lhs->number != rhs->number) {
    return false;
  }
  // text
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->text), &(rhs->text)))
  {
    return false;
  }
  return true;
}

bool
combine_int__srv__CombineInts_Request__copy(
  const combine_int__srv__CombineInts_Request * input,
  combine_int__srv__CombineInts_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // number
  output->number = input->number;
  // text
  if (!rosidl_runtime_c__String__copy(
      &(input->text), &(output->text)))
  {
    return false;
  }
  return true;
}

combine_int__srv__CombineInts_Request *
combine_int__srv__CombineInts_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Request * msg = (combine_int__srv__CombineInts_Request *)allocator.allocate(sizeof(combine_int__srv__CombineInts_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(combine_int__srv__CombineInts_Request));
  bool success = combine_int__srv__CombineInts_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
combine_int__srv__CombineInts_Request__destroy(combine_int__srv__CombineInts_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    combine_int__srv__CombineInts_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
combine_int__srv__CombineInts_Request__Sequence__init(combine_int__srv__CombineInts_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Request * data = NULL;

  if (size) {
    data = (combine_int__srv__CombineInts_Request *)allocator.zero_allocate(size, sizeof(combine_int__srv__CombineInts_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = combine_int__srv__CombineInts_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        combine_int__srv__CombineInts_Request__fini(&data[i - 1]);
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
combine_int__srv__CombineInts_Request__Sequence__fini(combine_int__srv__CombineInts_Request__Sequence * array)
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
      combine_int__srv__CombineInts_Request__fini(&array->data[i]);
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

combine_int__srv__CombineInts_Request__Sequence *
combine_int__srv__CombineInts_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Request__Sequence * array = (combine_int__srv__CombineInts_Request__Sequence *)allocator.allocate(sizeof(combine_int__srv__CombineInts_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = combine_int__srv__CombineInts_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
combine_int__srv__CombineInts_Request__Sequence__destroy(combine_int__srv__CombineInts_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    combine_int__srv__CombineInts_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
combine_int__srv__CombineInts_Request__Sequence__are_equal(const combine_int__srv__CombineInts_Request__Sequence * lhs, const combine_int__srv__CombineInts_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!combine_int__srv__CombineInts_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
combine_int__srv__CombineInts_Request__Sequence__copy(
  const combine_int__srv__CombineInts_Request__Sequence * input,
  combine_int__srv__CombineInts_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(combine_int__srv__CombineInts_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    combine_int__srv__CombineInts_Request * data =
      (combine_int__srv__CombineInts_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!combine_int__srv__CombineInts_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          combine_int__srv__CombineInts_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!combine_int__srv__CombineInts_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
combine_int__srv__CombineInts_Response__init(combine_int__srv__CombineInts_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    combine_int__srv__CombineInts_Response__fini(msg);
    return false;
  }
  return true;
}

void
combine_int__srv__CombineInts_Response__fini(combine_int__srv__CombineInts_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
  rosidl_runtime_c__String__fini(&msg->result);
}

bool
combine_int__srv__CombineInts_Response__are_equal(const combine_int__srv__CombineInts_Response * lhs, const combine_int__srv__CombineInts_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
combine_int__srv__CombineInts_Response__copy(
  const combine_int__srv__CombineInts_Response * input,
  combine_int__srv__CombineInts_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

combine_int__srv__CombineInts_Response *
combine_int__srv__CombineInts_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Response * msg = (combine_int__srv__CombineInts_Response *)allocator.allocate(sizeof(combine_int__srv__CombineInts_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(combine_int__srv__CombineInts_Response));
  bool success = combine_int__srv__CombineInts_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
combine_int__srv__CombineInts_Response__destroy(combine_int__srv__CombineInts_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    combine_int__srv__CombineInts_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
combine_int__srv__CombineInts_Response__Sequence__init(combine_int__srv__CombineInts_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Response * data = NULL;

  if (size) {
    data = (combine_int__srv__CombineInts_Response *)allocator.zero_allocate(size, sizeof(combine_int__srv__CombineInts_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = combine_int__srv__CombineInts_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        combine_int__srv__CombineInts_Response__fini(&data[i - 1]);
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
combine_int__srv__CombineInts_Response__Sequence__fini(combine_int__srv__CombineInts_Response__Sequence * array)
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
      combine_int__srv__CombineInts_Response__fini(&array->data[i]);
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

combine_int__srv__CombineInts_Response__Sequence *
combine_int__srv__CombineInts_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  combine_int__srv__CombineInts_Response__Sequence * array = (combine_int__srv__CombineInts_Response__Sequence *)allocator.allocate(sizeof(combine_int__srv__CombineInts_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = combine_int__srv__CombineInts_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
combine_int__srv__CombineInts_Response__Sequence__destroy(combine_int__srv__CombineInts_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    combine_int__srv__CombineInts_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
combine_int__srv__CombineInts_Response__Sequence__are_equal(const combine_int__srv__CombineInts_Response__Sequence * lhs, const combine_int__srv__CombineInts_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!combine_int__srv__CombineInts_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
combine_int__srv__CombineInts_Response__Sequence__copy(
  const combine_int__srv__CombineInts_Response__Sequence * input,
  combine_int__srv__CombineInts_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(combine_int__srv__CombineInts_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    combine_int__srv__CombineInts_Response * data =
      (combine_int__srv__CombineInts_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!combine_int__srv__CombineInts_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          combine_int__srv__CombineInts_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!combine_int__srv__CombineInts_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
