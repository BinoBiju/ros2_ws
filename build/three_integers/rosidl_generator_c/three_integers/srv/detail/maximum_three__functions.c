// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice
#include "three_integers/srv/detail/maximum_three__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
three_integers__srv__MaximumThree_Request__init(three_integers__srv__MaximumThree_Request * msg)
{
  if (!msg) {
    return false;
  }
  // a
  // b
  // c
  return true;
}

void
three_integers__srv__MaximumThree_Request__fini(three_integers__srv__MaximumThree_Request * msg)
{
  if (!msg) {
    return;
  }
  // a
  // b
  // c
}

bool
three_integers__srv__MaximumThree_Request__are_equal(const three_integers__srv__MaximumThree_Request * lhs, const three_integers__srv__MaximumThree_Request * rhs)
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
  // c
  if (lhs->c != rhs->c) {
    return false;
  }
  return true;
}

bool
three_integers__srv__MaximumThree_Request__copy(
  const three_integers__srv__MaximumThree_Request * input,
  three_integers__srv__MaximumThree_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // a
  output->a = input->a;
  // b
  output->b = input->b;
  // c
  output->c = input->c;
  return true;
}

three_integers__srv__MaximumThree_Request *
three_integers__srv__MaximumThree_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Request * msg = (three_integers__srv__MaximumThree_Request *)allocator.allocate(sizeof(three_integers__srv__MaximumThree_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(three_integers__srv__MaximumThree_Request));
  bool success = three_integers__srv__MaximumThree_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
three_integers__srv__MaximumThree_Request__destroy(three_integers__srv__MaximumThree_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    three_integers__srv__MaximumThree_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
three_integers__srv__MaximumThree_Request__Sequence__init(three_integers__srv__MaximumThree_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Request * data = NULL;

  if (size) {
    data = (three_integers__srv__MaximumThree_Request *)allocator.zero_allocate(size, sizeof(three_integers__srv__MaximumThree_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = three_integers__srv__MaximumThree_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        three_integers__srv__MaximumThree_Request__fini(&data[i - 1]);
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
three_integers__srv__MaximumThree_Request__Sequence__fini(three_integers__srv__MaximumThree_Request__Sequence * array)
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
      three_integers__srv__MaximumThree_Request__fini(&array->data[i]);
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

three_integers__srv__MaximumThree_Request__Sequence *
three_integers__srv__MaximumThree_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Request__Sequence * array = (three_integers__srv__MaximumThree_Request__Sequence *)allocator.allocate(sizeof(three_integers__srv__MaximumThree_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = three_integers__srv__MaximumThree_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
three_integers__srv__MaximumThree_Request__Sequence__destroy(three_integers__srv__MaximumThree_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    three_integers__srv__MaximumThree_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
three_integers__srv__MaximumThree_Request__Sequence__are_equal(const three_integers__srv__MaximumThree_Request__Sequence * lhs, const three_integers__srv__MaximumThree_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!three_integers__srv__MaximumThree_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
three_integers__srv__MaximumThree_Request__Sequence__copy(
  const three_integers__srv__MaximumThree_Request__Sequence * input,
  three_integers__srv__MaximumThree_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(three_integers__srv__MaximumThree_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    three_integers__srv__MaximumThree_Request * data =
      (three_integers__srv__MaximumThree_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!three_integers__srv__MaximumThree_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          three_integers__srv__MaximumThree_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!three_integers__srv__MaximumThree_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
three_integers__srv__MaximumThree_Response__init(three_integers__srv__MaximumThree_Response * msg)
{
  if (!msg) {
    return false;
  }
  // maximum
  return true;
}

void
three_integers__srv__MaximumThree_Response__fini(three_integers__srv__MaximumThree_Response * msg)
{
  if (!msg) {
    return;
  }
  // maximum
}

bool
three_integers__srv__MaximumThree_Response__are_equal(const three_integers__srv__MaximumThree_Response * lhs, const three_integers__srv__MaximumThree_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // maximum
  if (lhs->maximum != rhs->maximum) {
    return false;
  }
  return true;
}

bool
three_integers__srv__MaximumThree_Response__copy(
  const three_integers__srv__MaximumThree_Response * input,
  three_integers__srv__MaximumThree_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // maximum
  output->maximum = input->maximum;
  return true;
}

three_integers__srv__MaximumThree_Response *
three_integers__srv__MaximumThree_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Response * msg = (three_integers__srv__MaximumThree_Response *)allocator.allocate(sizeof(three_integers__srv__MaximumThree_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(three_integers__srv__MaximumThree_Response));
  bool success = three_integers__srv__MaximumThree_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
three_integers__srv__MaximumThree_Response__destroy(three_integers__srv__MaximumThree_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    three_integers__srv__MaximumThree_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
three_integers__srv__MaximumThree_Response__Sequence__init(three_integers__srv__MaximumThree_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Response * data = NULL;

  if (size) {
    data = (three_integers__srv__MaximumThree_Response *)allocator.zero_allocate(size, sizeof(three_integers__srv__MaximumThree_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = three_integers__srv__MaximumThree_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        three_integers__srv__MaximumThree_Response__fini(&data[i - 1]);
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
three_integers__srv__MaximumThree_Response__Sequence__fini(three_integers__srv__MaximumThree_Response__Sequence * array)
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
      three_integers__srv__MaximumThree_Response__fini(&array->data[i]);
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

three_integers__srv__MaximumThree_Response__Sequence *
three_integers__srv__MaximumThree_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  three_integers__srv__MaximumThree_Response__Sequence * array = (three_integers__srv__MaximumThree_Response__Sequence *)allocator.allocate(sizeof(three_integers__srv__MaximumThree_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = three_integers__srv__MaximumThree_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
three_integers__srv__MaximumThree_Response__Sequence__destroy(three_integers__srv__MaximumThree_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    three_integers__srv__MaximumThree_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
three_integers__srv__MaximumThree_Response__Sequence__are_equal(const three_integers__srv__MaximumThree_Response__Sequence * lhs, const three_integers__srv__MaximumThree_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!three_integers__srv__MaximumThree_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
three_integers__srv__MaximumThree_Response__Sequence__copy(
  const three_integers__srv__MaximumThree_Response__Sequence * input,
  three_integers__srv__MaximumThree_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(three_integers__srv__MaximumThree_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    three_integers__srv__MaximumThree_Response * data =
      (three_integers__srv__MaximumThree_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!three_integers__srv__MaximumThree_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          three_integers__srv__MaximumThree_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!three_integers__srv__MaximumThree_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
