// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from add_float:srv/FloatInts.idl
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__FUNCTIONS_H_
#define ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "add_float/msg/rosidl_generator_c__visibility_control.h"

#include "add_float/srv/detail/float_ints__struct.h"

/// Initialize srv/FloatInts message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * add_float__srv__FloatInts_Request
 * )) before or use
 * add_float__srv__FloatInts_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__init(add_float__srv__FloatInts_Request * msg);

/// Finalize srv/FloatInts message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Request__fini(add_float__srv__FloatInts_Request * msg);

/// Create srv/FloatInts message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * add_float__srv__FloatInts_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
add_float__srv__FloatInts_Request *
add_float__srv__FloatInts_Request__create();

/// Destroy srv/FloatInts message.
/**
 * It calls
 * add_float__srv__FloatInts_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Request__destroy(add_float__srv__FloatInts_Request * msg);

/// Check for srv/FloatInts message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__are_equal(const add_float__srv__FloatInts_Request * lhs, const add_float__srv__FloatInts_Request * rhs);

/// Copy a srv/FloatInts message.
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
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__copy(
  const add_float__srv__FloatInts_Request * input,
  add_float__srv__FloatInts_Request * output);

/// Initialize array of srv/FloatInts messages.
/**
 * It allocates the memory for the number of elements and calls
 * add_float__srv__FloatInts_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__Sequence__init(add_float__srv__FloatInts_Request__Sequence * array, size_t size);

/// Finalize array of srv/FloatInts messages.
/**
 * It calls
 * add_float__srv__FloatInts_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Request__Sequence__fini(add_float__srv__FloatInts_Request__Sequence * array);

/// Create array of srv/FloatInts messages.
/**
 * It allocates the memory for the array and calls
 * add_float__srv__FloatInts_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
add_float__srv__FloatInts_Request__Sequence *
add_float__srv__FloatInts_Request__Sequence__create(size_t size);

/// Destroy array of srv/FloatInts messages.
/**
 * It calls
 * add_float__srv__FloatInts_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Request__Sequence__destroy(add_float__srv__FloatInts_Request__Sequence * array);

/// Check for srv/FloatInts message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__Sequence__are_equal(const add_float__srv__FloatInts_Request__Sequence * lhs, const add_float__srv__FloatInts_Request__Sequence * rhs);

/// Copy an array of srv/FloatInts messages.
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
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Request__Sequence__copy(
  const add_float__srv__FloatInts_Request__Sequence * input,
  add_float__srv__FloatInts_Request__Sequence * output);

/// Initialize srv/FloatInts message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * add_float__srv__FloatInts_Response
 * )) before or use
 * add_float__srv__FloatInts_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__init(add_float__srv__FloatInts_Response * msg);

/// Finalize srv/FloatInts message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Response__fini(add_float__srv__FloatInts_Response * msg);

/// Create srv/FloatInts message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * add_float__srv__FloatInts_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
add_float__srv__FloatInts_Response *
add_float__srv__FloatInts_Response__create();

/// Destroy srv/FloatInts message.
/**
 * It calls
 * add_float__srv__FloatInts_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Response__destroy(add_float__srv__FloatInts_Response * msg);

/// Check for srv/FloatInts message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__are_equal(const add_float__srv__FloatInts_Response * lhs, const add_float__srv__FloatInts_Response * rhs);

/// Copy a srv/FloatInts message.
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
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__copy(
  const add_float__srv__FloatInts_Response * input,
  add_float__srv__FloatInts_Response * output);

/// Initialize array of srv/FloatInts messages.
/**
 * It allocates the memory for the number of elements and calls
 * add_float__srv__FloatInts_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__Sequence__init(add_float__srv__FloatInts_Response__Sequence * array, size_t size);

/// Finalize array of srv/FloatInts messages.
/**
 * It calls
 * add_float__srv__FloatInts_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Response__Sequence__fini(add_float__srv__FloatInts_Response__Sequence * array);

/// Create array of srv/FloatInts messages.
/**
 * It allocates the memory for the array and calls
 * add_float__srv__FloatInts_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
add_float__srv__FloatInts_Response__Sequence *
add_float__srv__FloatInts_Response__Sequence__create(size_t size);

/// Destroy array of srv/FloatInts messages.
/**
 * It calls
 * add_float__srv__FloatInts_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
void
add_float__srv__FloatInts_Response__Sequence__destroy(add_float__srv__FloatInts_Response__Sequence * array);

/// Check for srv/FloatInts message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__Sequence__are_equal(const add_float__srv__FloatInts_Response__Sequence * lhs, const add_float__srv__FloatInts_Response__Sequence * rhs);

/// Copy an array of srv/FloatInts messages.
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
ROSIDL_GENERATOR_C_PUBLIC_add_float
bool
add_float__srv__FloatInts_Response__Sequence__copy(
  const add_float__srv__FloatInts_Response__Sequence * input,
  add_float__srv__FloatInts_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ADD_FLOAT__SRV__DETAIL__FLOAT_INTS__FUNCTIONS_H_
