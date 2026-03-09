// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#ifndef PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_H_
#define PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/ProductSum in the package product_number.
typedef struct product_number__srv__ProductSum_Request
{
  int64_t a;
  int64_t b;
  int64_t c;
} product_number__srv__ProductSum_Request;

// Struct for a sequence of product_number__srv__ProductSum_Request.
typedef struct product_number__srv__ProductSum_Request__Sequence
{
  product_number__srv__ProductSum_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} product_number__srv__ProductSum_Request__Sequence;


// Constants defined in the message

/// Struct defined in srv/ProductSum in the package product_number.
typedef struct product_number__srv__ProductSum_Response
{
  int64_t sum;
  int64_t product;
} product_number__srv__ProductSum_Response;

// Struct for a sequence of product_number__srv__ProductSum_Response.
typedef struct product_number__srv__ProductSum_Response__Sequence
{
  product_number__srv__ProductSum_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} product_number__srv__ProductSum_Response__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__STRUCT_H_
