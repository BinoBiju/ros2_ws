// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from odded_numbers:srv/GetOddEven.idl
// generated code does not contain a copyright notice

#ifndef ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__FUNCTIONS_H_
#define ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "odded_numbers/msg/rosidl_generator_c__visibility_control.h"

#include "odded_numbers/srv/detail/get_odd_even__struct.h"

/// Initialize srv/GetOddEven message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * odded_numbers__srv__GetOddEven_Request
 * )) before or use
 * odded_numbers__srv__GetOddEven_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__init(odded_numbers__srv__GetOddEven_Request * msg);

/// Finalize srv/GetOddEven message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Request__fini(odded_numbers__srv__GetOddEven_Request * msg);

/// Create srv/GetOddEven message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * odded_numbers__srv__GetOddEven_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
odded_numbers__srv__GetOddEven_Request *
odded_numbers__srv__GetOddEven_Request__create();

/// Destroy srv/GetOddEven message.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Request__destroy(odded_numbers__srv__GetOddEven_Request * msg);

/// Check for srv/GetOddEven message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__are_equal(const odded_numbers__srv__GetOddEven_Request * lhs, const odded_numbers__srv__GetOddEven_Request * rhs);

/// Copy a srv/GetOddEven message.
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
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__copy(
  const odded_numbers__srv__GetOddEven_Request * input,
  odded_numbers__srv__GetOddEven_Request * output);

/// Initialize array of srv/GetOddEven messages.
/**
 * It allocates the memory for the number of elements and calls
 * odded_numbers__srv__GetOddEven_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__Sequence__init(odded_numbers__srv__GetOddEven_Request__Sequence * array, size_t size);

/// Finalize array of srv/GetOddEven messages.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Request__Sequence__fini(odded_numbers__srv__GetOddEven_Request__Sequence * array);

/// Create array of srv/GetOddEven messages.
/**
 * It allocates the memory for the array and calls
 * odded_numbers__srv__GetOddEven_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
odded_numbers__srv__GetOddEven_Request__Sequence *
odded_numbers__srv__GetOddEven_Request__Sequence__create(size_t size);

/// Destroy array of srv/GetOddEven messages.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Request__Sequence__destroy(odded_numbers__srv__GetOddEven_Request__Sequence * array);

/// Check for srv/GetOddEven message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__Sequence__are_equal(const odded_numbers__srv__GetOddEven_Request__Sequence * lhs, const odded_numbers__srv__GetOddEven_Request__Sequence * rhs);

/// Copy an array of srv/GetOddEven messages.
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
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Request__Sequence__copy(
  const odded_numbers__srv__GetOddEven_Request__Sequence * input,
  odded_numbers__srv__GetOddEven_Request__Sequence * output);

/// Initialize srv/GetOddEven message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * odded_numbers__srv__GetOddEven_Response
 * )) before or use
 * odded_numbers__srv__GetOddEven_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__init(odded_numbers__srv__GetOddEven_Response * msg);

/// Finalize srv/GetOddEven message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Response__fini(odded_numbers__srv__GetOddEven_Response * msg);

/// Create srv/GetOddEven message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * odded_numbers__srv__GetOddEven_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
odded_numbers__srv__GetOddEven_Response *
odded_numbers__srv__GetOddEven_Response__create();

/// Destroy srv/GetOddEven message.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Response__destroy(odded_numbers__srv__GetOddEven_Response * msg);

/// Check for srv/GetOddEven message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__are_equal(const odded_numbers__srv__GetOddEven_Response * lhs, const odded_numbers__srv__GetOddEven_Response * rhs);

/// Copy a srv/GetOddEven message.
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
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__copy(
  const odded_numbers__srv__GetOddEven_Response * input,
  odded_numbers__srv__GetOddEven_Response * output);

/// Initialize array of srv/GetOddEven messages.
/**
 * It allocates the memory for the number of elements and calls
 * odded_numbers__srv__GetOddEven_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__Sequence__init(odded_numbers__srv__GetOddEven_Response__Sequence * array, size_t size);

/// Finalize array of srv/GetOddEven messages.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Response__Sequence__fini(odded_numbers__srv__GetOddEven_Response__Sequence * array);

/// Create array of srv/GetOddEven messages.
/**
 * It allocates the memory for the array and calls
 * odded_numbers__srv__GetOddEven_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
odded_numbers__srv__GetOddEven_Response__Sequence *
odded_numbers__srv__GetOddEven_Response__Sequence__create(size_t size);

/// Destroy array of srv/GetOddEven messages.
/**
 * It calls
 * odded_numbers__srv__GetOddEven_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
void
odded_numbers__srv__GetOddEven_Response__Sequence__destroy(odded_numbers__srv__GetOddEven_Response__Sequence * array);

/// Check for srv/GetOddEven message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__Sequence__are_equal(const odded_numbers__srv__GetOddEven_Response__Sequence * lhs, const odded_numbers__srv__GetOddEven_Response__Sequence * rhs);

/// Copy an array of srv/GetOddEven messages.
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
ROSIDL_GENERATOR_C_PUBLIC_odded_numbers
bool
odded_numbers__srv__GetOddEven_Response__Sequence__copy(
  const odded_numbers__srv__GetOddEven_Response__Sequence * input,
  odded_numbers__srv__GetOddEven_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ODDED_NUMBERS__SRV__DETAIL__GET_ODD_EVEN__FUNCTIONS_H_
