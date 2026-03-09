// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from combine_int:srv/CombineInts.idl
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__SRV__DETAIL__COMBINE_INTS__FUNCTIONS_H_
#define COMBINE_INT__SRV__DETAIL__COMBINE_INTS__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "combine_int/msg/rosidl_generator_c__visibility_control.h"

#include "combine_int/srv/detail/combine_ints__struct.h"

/// Initialize srv/CombineInts message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * combine_int__srv__CombineInts_Request
 * )) before or use
 * combine_int__srv__CombineInts_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__init(combine_int__srv__CombineInts_Request * msg);

/// Finalize srv/CombineInts message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Request__fini(combine_int__srv__CombineInts_Request * msg);

/// Create srv/CombineInts message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * combine_int__srv__CombineInts_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
combine_int__srv__CombineInts_Request *
combine_int__srv__CombineInts_Request__create();

/// Destroy srv/CombineInts message.
/**
 * It calls
 * combine_int__srv__CombineInts_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Request__destroy(combine_int__srv__CombineInts_Request * msg);

/// Check for srv/CombineInts message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__are_equal(const combine_int__srv__CombineInts_Request * lhs, const combine_int__srv__CombineInts_Request * rhs);

/// Copy a srv/CombineInts message.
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
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__copy(
  const combine_int__srv__CombineInts_Request * input,
  combine_int__srv__CombineInts_Request * output);

/// Initialize array of srv/CombineInts messages.
/**
 * It allocates the memory for the number of elements and calls
 * combine_int__srv__CombineInts_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__Sequence__init(combine_int__srv__CombineInts_Request__Sequence * array, size_t size);

/// Finalize array of srv/CombineInts messages.
/**
 * It calls
 * combine_int__srv__CombineInts_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Request__Sequence__fini(combine_int__srv__CombineInts_Request__Sequence * array);

/// Create array of srv/CombineInts messages.
/**
 * It allocates the memory for the array and calls
 * combine_int__srv__CombineInts_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
combine_int__srv__CombineInts_Request__Sequence *
combine_int__srv__CombineInts_Request__Sequence__create(size_t size);

/// Destroy array of srv/CombineInts messages.
/**
 * It calls
 * combine_int__srv__CombineInts_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Request__Sequence__destroy(combine_int__srv__CombineInts_Request__Sequence * array);

/// Check for srv/CombineInts message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__Sequence__are_equal(const combine_int__srv__CombineInts_Request__Sequence * lhs, const combine_int__srv__CombineInts_Request__Sequence * rhs);

/// Copy an array of srv/CombineInts messages.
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
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Request__Sequence__copy(
  const combine_int__srv__CombineInts_Request__Sequence * input,
  combine_int__srv__CombineInts_Request__Sequence * output);

/// Initialize srv/CombineInts message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * combine_int__srv__CombineInts_Response
 * )) before or use
 * combine_int__srv__CombineInts_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__init(combine_int__srv__CombineInts_Response * msg);

/// Finalize srv/CombineInts message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Response__fini(combine_int__srv__CombineInts_Response * msg);

/// Create srv/CombineInts message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * combine_int__srv__CombineInts_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
combine_int__srv__CombineInts_Response *
combine_int__srv__CombineInts_Response__create();

/// Destroy srv/CombineInts message.
/**
 * It calls
 * combine_int__srv__CombineInts_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Response__destroy(combine_int__srv__CombineInts_Response * msg);

/// Check for srv/CombineInts message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__are_equal(const combine_int__srv__CombineInts_Response * lhs, const combine_int__srv__CombineInts_Response * rhs);

/// Copy a srv/CombineInts message.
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
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__copy(
  const combine_int__srv__CombineInts_Response * input,
  combine_int__srv__CombineInts_Response * output);

/// Initialize array of srv/CombineInts messages.
/**
 * It allocates the memory for the number of elements and calls
 * combine_int__srv__CombineInts_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__Sequence__init(combine_int__srv__CombineInts_Response__Sequence * array, size_t size);

/// Finalize array of srv/CombineInts messages.
/**
 * It calls
 * combine_int__srv__CombineInts_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Response__Sequence__fini(combine_int__srv__CombineInts_Response__Sequence * array);

/// Create array of srv/CombineInts messages.
/**
 * It allocates the memory for the array and calls
 * combine_int__srv__CombineInts_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
combine_int__srv__CombineInts_Response__Sequence *
combine_int__srv__CombineInts_Response__Sequence__create(size_t size);

/// Destroy array of srv/CombineInts messages.
/**
 * It calls
 * combine_int__srv__CombineInts_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
void
combine_int__srv__CombineInts_Response__Sequence__destroy(combine_int__srv__CombineInts_Response__Sequence * array);

/// Check for srv/CombineInts message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__Sequence__are_equal(const combine_int__srv__CombineInts_Response__Sequence * lhs, const combine_int__srv__CombineInts_Response__Sequence * rhs);

/// Copy an array of srv/CombineInts messages.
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
ROSIDL_GENERATOR_C_PUBLIC_combine_int
bool
combine_int__srv__CombineInts_Response__Sequence__copy(
  const combine_int__srv__CombineInts_Response__Sequence * input,
  combine_int__srv__CombineInts_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // COMBINE_INT__SRV__DETAIL__COMBINE_INTS__FUNCTIONS_H_
