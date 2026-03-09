// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice
#include "odded_numbers/srv/detail/get_odd_even__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
odded_numbers__srv__GetOddEven_Request__init(odded_numbers__srv__GetOddEven_Request * msg)
{
  if (!msg) {
    return false;
  }
  // number
  return true;
}

void
odded_numbers__srv__GetOddEven_Request__fini(odded_numbers__srv__GetOddEven_Request * msg)
{
  if (!msg) {
    return;
  }
  // number
}

bool
odded_numbers__srv__GetOddEven_Request__are_equal(const odded_numbers__srv__GetOddEven_Request * lhs, const odded_numbers__srv__GetOddEven_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // number
  if (lhs->number != rhs->number) {
    return false;
  }
  return true;
}

bool
odded_numbers__srv__GetOddEven_Request__copy(
  const odded_numbers__srv__GetOddEven_Request * input,
  odded_numbers__srv__GetOddEven_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // number
  output->number = input->number;
  return true;
}

odded_numbers__srv__GetOddEven_Request *
odded_numbers__srv__GetOddEven_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Request * msg = (odded_numbers__srv__GetOddEven_Request *)allocator.allocate(sizeof(odded_numbers__srv__GetOddEven_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(odded_numbers__srv__GetOddEven_Request));
  bool success = odded_numbers__srv__GetOddEven_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
odded_numbers__srv__GetOddEven_Request__destroy(odded_numbers__srv__GetOddEven_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    odded_numbers__srv__GetOddEven_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
odded_numbers__srv__GetOddEven_Request__Sequence__init(odded_numbers__srv__GetOddEven_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Request * data = NULL;

  if (size) {
    data = (odded_numbers__srv__GetOddEven_Request *)allocator.zero_allocate(size, sizeof(odded_numbers__srv__GetOddEven_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = odded_numbers__srv__GetOddEven_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        odded_numbers__srv__GetOddEven_Request__fini(&data[i - 1]);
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
odded_numbers__srv__GetOddEven_Request__Sequence__fini(odded_numbers__srv__GetOddEven_Request__Sequence * array)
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
      odded_numbers__srv__GetOddEven_Request__fini(&array->data[i]);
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

odded_numbers__srv__GetOddEven_Request__Sequence *
odded_numbers__srv__GetOddEven_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Request__Sequence * array = (odded_numbers__srv__GetOddEven_Request__Sequence *)allocator.allocate(sizeof(odded_numbers__srv__GetOddEven_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = odded_numbers__srv__GetOddEven_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
odded_numbers__srv__GetOddEven_Request__Sequence__destroy(odded_numbers__srv__GetOddEven_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    odded_numbers__srv__GetOddEven_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
odded_numbers__srv__GetOddEven_Request__Sequence__are_equal(const odded_numbers__srv__GetOddEven_Request__Sequence * lhs, const odded_numbers__srv__GetOddEven_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!odded_numbers__srv__GetOddEven_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
odded_numbers__srv__GetOddEven_Request__Sequence__copy(
  const odded_numbers__srv__GetOddEven_Request__Sequence * input,
  odded_numbers__srv__GetOddEven_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(odded_numbers__srv__GetOddEven_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    odded_numbers__srv__GetOddEven_Request * data =
      (odded_numbers__srv__GetOddEven_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!odded_numbers__srv__GetOddEven_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          odded_numbers__srv__GetOddEven_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!odded_numbers__srv__GetOddEven_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
#include "rosidl_runtime_c/string_functions.h"

bool
odded_numbers__srv__GetOddEven_Response__init(odded_numbers__srv__GetOddEven_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  if (!rosidl_runtime_c__String__init(&msg->result)) {
    odded_numbers__srv__GetOddEven_Response__fini(msg);
    return false;
  }
  return true;
}

void
odded_numbers__srv__GetOddEven_Response__fini(odded_numbers__srv__GetOddEven_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
  rosidl_runtime_c__String__fini(&msg->result);
}

bool
odded_numbers__srv__GetOddEven_Response__are_equal(const odded_numbers__srv__GetOddEven_Response * lhs, const odded_numbers__srv__GetOddEven_Response * rhs)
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
odded_numbers__srv__GetOddEven_Response__copy(
  const odded_numbers__srv__GetOddEven_Response * input,
  odded_numbers__srv__GetOddEven_Response * output)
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

odded_numbers__srv__GetOddEven_Response *
odded_numbers__srv__GetOddEven_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Response * msg = (odded_numbers__srv__GetOddEven_Response *)allocator.allocate(sizeof(odded_numbers__srv__GetOddEven_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(odded_numbers__srv__GetOddEven_Response));
  bool success = odded_numbers__srv__GetOddEven_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
odded_numbers__srv__GetOddEven_Response__destroy(odded_numbers__srv__GetOddEven_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    odded_numbers__srv__GetOddEven_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
odded_numbers__srv__GetOddEven_Response__Sequence__init(odded_numbers__srv__GetOddEven_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Response * data = NULL;

  if (size) {
    data = (odded_numbers__srv__GetOddEven_Response *)allocator.zero_allocate(size, sizeof(odded_numbers__srv__GetOddEven_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = odded_numbers__srv__GetOddEven_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        odded_numbers__srv__GetOddEven_Response__fini(&data[i - 1]);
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
odded_numbers__srv__GetOddEven_Response__Sequence__fini(odded_numbers__srv__GetOddEven_Response__Sequence * array)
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
      odded_numbers__srv__GetOddEven_Response__fini(&array->data[i]);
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

odded_numbers__srv__GetOddEven_Response__Sequence *
odded_numbers__srv__GetOddEven_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  odded_numbers__srv__GetOddEven_Response__Sequence * array = (odded_numbers__srv__GetOddEven_Response__Sequence *)allocator.allocate(sizeof(odded_numbers__srv__GetOddEven_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = odded_numbers__srv__GetOddEven_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
odded_numbers__srv__GetOddEven_Response__Sequence__destroy(odded_numbers__srv__GetOddEven_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    odded_numbers__srv__GetOddEven_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
odded_numbers__srv__GetOddEven_Response__Sequence__are_equal(const odded_numbers__srv__GetOddEven_Response__Sequence * lhs, const odded_numbers__srv__GetOddEven_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!odded_numbers__srv__GetOddEven_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
odded_numbers__srv__GetOddEven_Response__Sequence__copy(
  const odded_numbers__srv__GetOddEven_Response__Sequence * input,
  odded_numbers__srv__GetOddEven_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(odded_numbers__srv__GetOddEven_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    odded_numbers__srv__GetOddEven_Response * data =
      (odded_numbers__srv__GetOddEven_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!odded_numbers__srv__GetOddEven_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          odded_numbers__srv__GetOddEven_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!odded_numbers__srv__GetOddEven_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
