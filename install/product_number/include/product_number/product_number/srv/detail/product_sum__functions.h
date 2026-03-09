// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from product_number:srv/ProductSum.idl
// generated code does not contain a copyright notice

#ifndef PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__FUNCTIONS_H_
#define PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "product_number/msg/rosidl_generator_c__visibility_control.h"

#include "product_number/srv/detail/product_sum__struct.h"

/// Initialize srv/ProductSum message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * product_number__srv__ProductSum_Request
 * )) before or use
 * product_number__srv__ProductSum_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__init(product_number__srv__ProductSum_Request * msg);

/// Finalize srv/ProductSum message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Request__fini(product_number__srv__ProductSum_Request * msg);

/// Create srv/ProductSum message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * product_number__srv__ProductSum_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
product_number__srv__ProductSum_Request *
product_number__srv__ProductSum_Request__create();

/// Destroy srv/ProductSum message.
/**
 * It calls
 * product_number__srv__ProductSum_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Request__destroy(product_number__srv__ProductSum_Request * msg);

/// Check for srv/ProductSum message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__are_equal(const product_number__srv__ProductSum_Request * lhs, const product_number__srv__ProductSum_Request * rhs);

/// Copy a srv/ProductSum message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__copy(
  const product_number__srv__ProductSum_Request * input,
  product_number__srv__ProductSum_Request * output);

/// Initialize array of srv/ProductSum messages.
/**
 * It allocates the memory for the number of elements and calls
 * product_number__srv__ProductSum_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__Sequence__init(product_number__srv__ProductSum_Request__Sequence * array, size_t size);

/// Finalize array of srv/ProductSum messages.
/**
 * It calls
 * product_number__srv__ProductSum_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Request__Sequence__fini(product_number__srv__ProductSum_Request__Sequence * array);

/// Create array of srv/ProductSum messages.
/**
 * It allocates the memory for the array and calls
 * product_number__srv__ProductSum_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
product_number__srv__ProductSum_Request__Sequence *
product_number__srv__ProductSum_Request__Sequence__create(size_t size);

/// Destroy array of srv/ProductSum messages.
/**
 * It calls
 * product_number__srv__ProductSum_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Request__Sequence__destroy(product_number__srv__ProductSum_Request__Sequence * array);

/// Check for srv/ProductSum message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__Sequence__are_equal(const product_number__srv__ProductSum_Request__Sequence * lhs, const product_number__srv__ProductSum_Request__Sequence * rhs);

/// Copy an array of srv/ProductSum messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Request__Sequence__copy(
  const product_number__srv__ProductSum_Request__Sequence * input,
  product_number__srv__ProductSum_Request__Sequence * output);

/// Initialize srv/ProductSum message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * product_number__srv__ProductSum_Response
 * )) before or use
 * product_number__srv__ProductSum_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__init(product_number__srv__ProductSum_Response * msg);

/// Finalize srv/ProductSum message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Response__fini(product_number__srv__ProductSum_Response * msg);

/// Create srv/ProductSum message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * product_number__srv__ProductSum_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
product_number__srv__ProductSum_Response *
product_number__srv__ProductSum_Response__create();

/// Destroy srv/ProductSum message.
/**
 * It calls
 * product_number__srv__ProductSum_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Response__destroy(product_number__srv__ProductSum_Response * msg);

/// Check for srv/ProductSum message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__are_equal(const product_number__srv__ProductSum_Response * lhs, const product_number__srv__ProductSum_Response * rhs);

/// Copy a srv/ProductSum message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__copy(
  const product_number__srv__ProductSum_Response * input,
  product_number__srv__ProductSum_Response * output);

/// Initialize array of srv/ProductSum messages.
/**
 * It allocates the memory for the number of elements and calls
 * product_number__srv__ProductSum_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__Sequence__init(product_number__srv__ProductSum_Response__Sequence * array, size_t size);

/// Finalize array of srv/ProductSum messages.
/**
 * It calls
 * product_number__srv__ProductSum_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Response__Sequence__fini(product_number__srv__ProductSum_Response__Sequence * array);

/// Create array of srv/ProductSum messages.
/**
 * It allocates the memory for the array and calls
 * product_number__srv__ProductSum_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
product_number__srv__ProductSum_Response__Sequence *
product_number__srv__ProductSum_Response__Sequence__create(size_t size);

/// Destroy array of srv/ProductSum messages.
/**
 * It calls
 * product_number__srv__ProductSum_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
void
product_number__srv__ProductSum_Response__Sequence__destroy(product_number__srv__ProductSum_Response__Sequence * array);

/// Check for srv/ProductSum message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__Sequence__are_equal(const product_number__srv__ProductSum_Response__Sequence * lhs, const product_number__srv__ProductSum_Response__Sequence * rhs);

/// Copy an array of srv/ProductSum messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_product_number
bool
product_number__srv__ProductSum_Response__Sequence__copy(
  const product_number__srv__ProductSum_Response__Sequence * input,
  product_number__srv__ProductSum_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PRODUCT_NUMBER__SRV__DETAIL__PRODUCT_SUM__FUNCTIONS_H_
