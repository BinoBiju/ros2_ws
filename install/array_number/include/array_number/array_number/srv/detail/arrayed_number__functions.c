// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from array_number:srv/ArrayedNumber.idl
// generated code does not contain a copyright notice
#include "array_number/srv/detail/arrayed_number__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

// Include directives for member types
// Member `numbers`
#include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
array_number__srv__ArrayedNumber_Request__init(array_number__srv__ArrayedNumber_Request * msg)
{
  if (!msg) {
    return false;
  }
  // numbers
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->numbers, 0)) {
    array_number__srv__ArrayedNumber_Request__fini(msg);
    return false;
  }
  return true;
}

void
array_number__srv__ArrayedNumber_Request__fini(array_number__srv__ArrayedNumber_Request * msg)
{
  if (!msg) {
    return;
  }
  // numbers
  rosidl_runtime_c__int32__Sequence__fini(&msg->numbers);
}

bool
array_number__srv__ArrayedNumber_Request__are_equal(const array_number__srv__ArrayedNumber_Request * lhs, const array_number__srv__ArrayedNumber_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // numbers
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->numbers), &(rhs->numbers)))
  {
    return false;
  }
  return true;
}

bool
array_number__srv__ArrayedNumber_Request__copy(
  const array_number__srv__ArrayedNumber_Request * input,
  array_number__srv__ArrayedNumber_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // numbers
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->numbers), &(output->numbers)))
  {
    return false;
  }
  return true;
}

array_number__srv__ArrayedNumber_Request *
array_number__srv__ArrayedNumber_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Request * msg = (array_number__srv__ArrayedNumber_Request *)allocator.allocate(sizeof(array_number__srv__ArrayedNumber_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(array_number__srv__ArrayedNumber_Request));
  bool success = array_number__srv__ArrayedNumber_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
array_number__srv__ArrayedNumber_Request__destroy(array_number__srv__ArrayedNumber_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    array_number__srv__ArrayedNumber_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
array_number__srv__ArrayedNumber_Request__Sequence__init(array_number__srv__ArrayedNumber_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Request * data = NULL;

  if (size) {
    data = (array_number__srv__ArrayedNumber_Request *)allocator.zero_allocate(size, sizeof(array_number__srv__ArrayedNumber_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = array_number__srv__ArrayedNumber_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        array_number__srv__ArrayedNumber_Request__fini(&data[i - 1]);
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
array_number__srv__ArrayedNumber_Request__Sequence__fini(array_number__srv__ArrayedNumber_Request__Sequence * array)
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
      array_number__srv__ArrayedNumber_Request__fini(&array->data[i]);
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

array_number__srv__ArrayedNumber_Request__Sequence *
array_number__srv__ArrayedNumber_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Request__Sequence * array = (array_number__srv__ArrayedNumber_Request__Sequence *)allocator.allocate(sizeof(array_number__srv__ArrayedNumber_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = array_number__srv__ArrayedNumber_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
array_number__srv__ArrayedNumber_Request__Sequence__destroy(array_number__srv__ArrayedNumber_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    array_number__srv__ArrayedNumber_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
array_number__srv__ArrayedNumber_Request__Sequence__are_equal(const array_number__srv__ArrayedNumber_Request__Sequence * lhs, const array_number__srv__ArrayedNumber_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!array_number__srv__ArrayedNumber_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
array_number__srv__ArrayedNumber_Request__Sequence__copy(
  const array_number__srv__ArrayedNumber_Request__Sequence * input,
  array_number__srv__ArrayedNumber_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(array_number__srv__ArrayedNumber_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    array_number__srv__ArrayedNumber_Request * data =
      (array_number__srv__ArrayedNumber_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!array_number__srv__ArrayedNumber_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          array_number__srv__ArrayedNumber_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!array_number__srv__ArrayedNumber_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `even_numbers`
// already included above
// #include "rosidl_runtime_c/primitives_sequence_functions.h"

bool
array_number__srv__ArrayedNumber_Response__init(array_number__srv__ArrayedNumber_Response * msg)
{
  if (!msg) {
    return false;
  }
  // even_numbers
  if (!rosidl_runtime_c__int32__Sequence__init(&msg->even_numbers, 0)) {
    array_number__srv__ArrayedNumber_Response__fini(msg);
    return false;
  }
  return true;
}

void
array_number__srv__ArrayedNumber_Response__fini(array_number__srv__ArrayedNumber_Response * msg)
{
  if (!msg) {
    return;
  }
  // even_numbers
  rosidl_runtime_c__int32__Sequence__fini(&msg->even_numbers);
}

bool
array_number__srv__ArrayedNumber_Response__are_equal(const array_number__srv__ArrayedNumber_Response * lhs, const array_number__srv__ArrayedNumber_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // even_numbers
  if (!rosidl_runtime_c__int32__Sequence__are_equal(
      &(lhs->even_numbers), &(rhs->even_numbers)))
  {
    return false;
  }
  return true;
}

bool
array_number__srv__ArrayedNumber_Response__copy(
  const array_number__srv__ArrayedNumber_Response * input,
  array_number__srv__ArrayedNumber_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // even_numbers
  if (!rosidl_runtime_c__int32__Sequence__copy(
      &(input->even_numbers), &(output->even_numbers)))
  {
    return false;
  }
  return true;
}

array_number__srv__ArrayedNumber_Response *
array_number__srv__ArrayedNumber_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Response * msg = (array_number__srv__ArrayedNumber_Response *)allocator.allocate(sizeof(array_number__srv__ArrayedNumber_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(array_number__srv__ArrayedNumber_Response));
  bool success = array_number__srv__ArrayedNumber_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
array_number__srv__ArrayedNumber_Response__destroy(array_number__srv__ArrayedNumber_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    array_number__srv__ArrayedNumber_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
array_number__srv__ArrayedNumber_Response__Sequence__init(array_number__srv__ArrayedNumber_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Response * data = NULL;

  if (size) {
    data = (array_number__srv__ArrayedNumber_Response *)allocator.zero_allocate(size, sizeof(array_number__srv__ArrayedNumber_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = array_number__srv__ArrayedNumber_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        array_number__srv__ArrayedNumber_Response__fini(&data[i - 1]);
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
array_number__srv__ArrayedNumber_Response__Sequence__fini(array_number__srv__ArrayedNumber_Response__Sequence * array)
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
      array_number__srv__ArrayedNumber_Response__fini(&array->data[i]);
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

array_number__srv__ArrayedNumber_Response__Sequence *
array_number__srv__ArrayedNumber_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  array_number__srv__ArrayedNumber_Response__Sequence * array = (array_number__srv__ArrayedNumber_Response__Sequence *)allocator.allocate(sizeof(array_number__srv__ArrayedNumber_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = array_number__srv__ArrayedNumber_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
array_number__srv__ArrayedNumber_Response__Sequence__destroy(array_number__srv__ArrayedNumber_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    array_number__srv__ArrayedNumber_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
array_number__srv__ArrayedNumber_Response__Sequence__are_equal(const array_number__srv__ArrayedNumber_Response__Sequence * lhs, const array_number__srv__ArrayedNumber_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!array_number__srv__ArrayedNumber_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
array_number__srv__ArrayedNumber_Response__Sequence__copy(
  const array_number__srv__ArrayedNumber_Response__Sequence * input,
  array_number__srv__ArrayedNumber_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(array_number__srv__ArrayedNumber_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    array_number__srv__ArrayedNumber_Response * data =
      (array_number__srv__ArrayedNumber_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!array_number__srv__ArrayedNumber_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          array_number__srv__ArrayedNumber_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!array_number__srv__ArrayedNumber_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
