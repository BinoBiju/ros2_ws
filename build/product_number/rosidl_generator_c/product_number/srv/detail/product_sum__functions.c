// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice
#include "product_number/srv/detail/product_sum__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"

bool
product_number__srv__ProductSum_Request__init(product_number__srv__ProductSum_Request * msg)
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
product_number__srv__ProductSum_Request__fini(product_number__srv__ProductSum_Request * msg)
{
  if (!msg) {
    return;
  }
  // a
  // b
  // c
}

bool
product_number__srv__ProductSum_Request__are_equal(const product_number__srv__ProductSum_Request * lhs, const product_number__srv__ProductSum_Request * rhs)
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
product_number__srv__ProductSum_Request__copy(
  const product_number__srv__ProductSum_Request * input,
  product_number__srv__ProductSum_Request * output)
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

product_number__srv__ProductSum_Request *
product_number__srv__ProductSum_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Request * msg = (product_number__srv__ProductSum_Request *)allocator.allocate(sizeof(product_number__srv__ProductSum_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(product_number__srv__ProductSum_Request));
  bool success = product_number__srv__ProductSum_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
product_number__srv__ProductSum_Request__destroy(product_number__srv__ProductSum_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    product_number__srv__ProductSum_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
product_number__srv__ProductSum_Request__Sequence__init(product_number__srv__ProductSum_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Request * data = NULL;

  if (size) {
    data = (product_number__srv__ProductSum_Request *)allocator.zero_allocate(size, sizeof(product_number__srv__ProductSum_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = product_number__srv__ProductSum_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        product_number__srv__ProductSum_Request__fini(&data[i - 1]);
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
product_number__srv__ProductSum_Request__Sequence__fini(product_number__srv__ProductSum_Request__Sequence * array)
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
      product_number__srv__ProductSum_Request__fini(&array->data[i]);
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

product_number__srv__ProductSum_Request__Sequence *
product_number__srv__ProductSum_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Request__Sequence * array = (product_number__srv__ProductSum_Request__Sequence *)allocator.allocate(sizeof(product_number__srv__ProductSum_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = product_number__srv__ProductSum_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
product_number__srv__ProductSum_Request__Sequence__destroy(product_number__srv__ProductSum_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    product_number__srv__ProductSum_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
product_number__srv__ProductSum_Request__Sequence__are_equal(const product_number__srv__ProductSum_Request__Sequence * lhs, const product_number__srv__ProductSum_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!product_number__srv__ProductSum_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
product_number__srv__ProductSum_Request__Sequence__copy(
  const product_number__srv__ProductSum_Request__Sequence * input,
  product_number__srv__ProductSum_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(product_number__srv__ProductSum_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    product_number__srv__ProductSum_Request * data =
      (product_number__srv__ProductSum_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!product_number__srv__ProductSum_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          product_number__srv__ProductSum_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!product_number__srv__ProductSum_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


bool
product_number__srv__ProductSum_Response__init(product_number__srv__ProductSum_Response * msg)
{
  if (!msg) {
    return false;
  }
  // sum
  // product
  return true;
}

void
product_number__srv__ProductSum_Response__fini(product_number__srv__ProductSum_Response * msg)
{
  if (!msg) {
    return;
  }
  // sum
  // product
}

bool
product_number__srv__ProductSum_Response__are_equal(const product_number__srv__ProductSum_Response * lhs, const product_number__srv__ProductSum_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // sum
  if (lhs->sum != rhs->sum) {
    return false;
  }
  // product
  if (lhs->product != rhs->product) {
    return false;
  }
  return true;
}

bool
product_number__srv__ProductSum_Response__copy(
  const product_number__srv__ProductSum_Response * input,
  product_number__srv__ProductSum_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // sum
  output->sum = input->sum;
  // product
  output->product = input->product;
  return true;
}

product_number__srv__ProductSum_Response *
product_number__srv__ProductSum_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Response * msg = (product_number__srv__ProductSum_Response *)allocator.allocate(sizeof(product_number__srv__ProductSum_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(product_number__srv__ProductSum_Response));
  bool success = product_number__srv__ProductSum_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
product_number__srv__ProductSum_Response__destroy(product_number__srv__ProductSum_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    product_number__srv__ProductSum_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
product_number__srv__ProductSum_Response__Sequence__init(product_number__srv__ProductSum_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Response * data = NULL;

  if (size) {
    data = (product_number__srv__ProductSum_Response *)allocator.zero_allocate(size, sizeof(product_number__srv__ProductSum_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = product_number__srv__ProductSum_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        product_number__srv__ProductSum_Response__fini(&data[i - 1]);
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
product_number__srv__ProductSum_Response__Sequence__fini(product_number__srv__ProductSum_Response__Sequence * array)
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
      product_number__srv__ProductSum_Response__fini(&array->data[i]);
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

product_number__srv__ProductSum_Response__Sequence *
product_number__srv__ProductSum_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  product_number__srv__ProductSum_Response__Sequence * array = (product_number__srv__ProductSum_Response__Sequence *)allocator.allocate(sizeof(product_number__srv__ProductSum_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = product_number__srv__ProductSum_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
product_number__srv__ProductSum_Response__Sequence__destroy(product_number__srv__ProductSum_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    product_number__srv__ProductSum_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
product_number__srv__ProductSum_Response__Sequence__are_equal(const product_number__srv__ProductSum_Response__Sequence * lhs, const product_number__srv__ProductSum_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!product_number__srv__ProductSum_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
product_number__srv__ProductSum_Response__Sequence__copy(
  const product_number__srv__ProductSum_Response__Sequence * input,
  product_number__srv__ProductSum_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(product_number__srv__ProductSum_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    product_number__srv__ProductSum_Response * data =
      (product_number__srv__ProductSum_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!product_number__srv__ProductSum_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          product_number__srv__ProductSum_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!product_number__srv__ProductSum_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
