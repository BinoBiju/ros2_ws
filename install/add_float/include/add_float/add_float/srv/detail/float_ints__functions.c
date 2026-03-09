// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice
#include "add_float/srv/detail/float_ints__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
add_float__srv__FloatInts_Request__init(add_float__srv__FloatInts_Request * msg)
{
  if (!msg) {
    return false;
  }
  // a
  // b
  return true;
}

void
add_float__srv__FloatInts_Request__fini(add_float__srv__FloatInts_Request * msg)
{
  if (!msg) {
    return;
  }
  // a
  // b
}

bool
add_float__srv__FloatInts_Request__are_equal(const add_float__srv__FloatInts_Request * lhs, const add_float__srv__FloatInts_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // a
  if (lhs->a != rhs->a) {
    return false;
  }
  // b
  if (lhs->b != rhs->b) {
    return false;
  }
  return true;
}

bool
add_float__srv__FloatInts_Request__copy(
  const add_float__srv__FloatInts_Request * input,
  add_float__srv__FloatInts_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // a
  output->a = input->a;
  // b
  output->b = input->b;
  return true;
}

add_float__srv__FloatInts_Request *
add_float__srv__FloatInts_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Request * msg = (add_float__srv__FloatInts_Request *)allocator.allocate(sizeof(add_float__srv__FloatInts_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(add_float__srv__FloatInts_Request));
  bool success = add_float__srv__FloatInts_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
add_float__srv__FloatInts_Request__destroy(add_float__srv__FloatInts_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    add_float__srv__FloatInts_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
add_float__srv__FloatInts_Request__Sequence__init(add_float__srv__FloatInts_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Request * data = NULL;

  if (size) {
    data = (add_float__srv__FloatInts_Request *)allocator.zero_allocate(size, sizeof(add_float__srv__FloatInts_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = add_float__srv__FloatInts_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        add_float__srv__FloatInts_Request__fini(&data[i - 1]);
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
add_float__srv__FloatInts_Request__Sequence__fini(add_float__srv__FloatInts_Request__Sequence * array)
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
      add_float__srv__FloatInts_Request__fini(&array->data[i]);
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

add_float__srv__FloatInts_Request__Sequence *
add_float__srv__FloatInts_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Request__Sequence * array = (add_float__srv__FloatInts_Request__Sequence *)allocator.allocate(sizeof(add_float__srv__FloatInts_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = add_float__srv__FloatInts_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
add_float__srv__FloatInts_Request__Sequence__destroy(add_float__srv__FloatInts_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    add_float__srv__FloatInts_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
add_float__srv__FloatInts_Request__Sequence__are_equal(const add_float__srv__FloatInts_Request__Sequence * lhs, const add_float__srv__FloatInts_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!add_float__srv__FloatInts_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
add_float__srv__FloatInts_Request__Sequence__copy(
  const add_float__srv__FloatInts_Request__Sequence * input,
  add_float__srv__FloatInts_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(add_float__srv__FloatInts_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    add_float__srv__FloatInts_Request * data =
      (add_float__srv__FloatInts_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!add_float__srv__FloatInts_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          add_float__srv__FloatInts_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!add_float__srv__FloatInts_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
add_float__srv__FloatInts_Response__init(add_float__srv__FloatInts_Response * msg)
{
  if (!msg) {
    return false;
  }
  // result
  return true;
}

void
add_float__srv__FloatInts_Response__fini(add_float__srv__FloatInts_Response * msg)
{
  if (!msg) {
    return;
  }
  // result
}

bool
add_float__srv__FloatInts_Response__are_equal(const add_float__srv__FloatInts_Response * lhs, const add_float__srv__FloatInts_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // result
  if (lhs->result != rhs->result) {
    return false;
  }
  return true;
}

bool
add_float__srv__FloatInts_Response__copy(
  const add_float__srv__FloatInts_Response * input,
  add_float__srv__FloatInts_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // result
  output->result = input->result;
  return true;
}

add_float__srv__FloatInts_Response *
add_float__srv__FloatInts_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Response * msg = (add_float__srv__FloatInts_Response *)allocator.allocate(sizeof(add_float__srv__FloatInts_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(add_float__srv__FloatInts_Response));
  bool success = add_float__srv__FloatInts_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
add_float__srv__FloatInts_Response__destroy(add_float__srv__FloatInts_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    add_float__srv__FloatInts_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
add_float__srv__FloatInts_Response__Sequence__init(add_float__srv__FloatInts_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Response * data = NULL;

  if (size) {
    data = (add_float__srv__FloatInts_Response *)allocator.zero_allocate(size, sizeof(add_float__srv__FloatInts_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = add_float__srv__FloatInts_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        add_float__srv__FloatInts_Response__fini(&data[i - 1]);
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
add_float__srv__FloatInts_Response__Sequence__fini(add_float__srv__FloatInts_Response__Sequence * array)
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
      add_float__srv__FloatInts_Response__fini(&array->data[i]);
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

add_float__srv__FloatInts_Response__Sequence *
add_float__srv__FloatInts_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  add_float__srv__FloatInts_Response__Sequence * array = (add_float__srv__FloatInts_Response__Sequence *)allocator.allocate(sizeof(add_float__srv__FloatInts_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = add_float__srv__FloatInts_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
add_float__srv__FloatInts_Response__Sequence__destroy(add_float__srv__FloatInts_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    add_float__srv__FloatInts_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
add_float__srv__FloatInts_Response__Sequence__are_equal(const add_float__srv__FloatInts_Response__Sequence * lhs, const add_float__srv__FloatInts_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!add_float__srv__FloatInts_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
add_float__srv__FloatInts_Response__Sequence__copy(
  const add_float__srv__FloatInts_Response__Sequence * input,
  add_float__srv__FloatInts_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(add_float__srv__FloatInts_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    add_float__srv__FloatInts_Response * data =
      (add_float__srv__FloatInts_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!add_float__srv__FloatInts_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          add_float__srv__FloatInts_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!add_float__srv__FloatInts_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
