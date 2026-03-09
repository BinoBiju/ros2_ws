// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from accept_number:srv/AcceptedNumber.idl
// generated code does not contain a copyright notice

#ifndef ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__FUNCTIONS_H_
#define ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "accept_number/msg/rosidl_generator_c__visibility_control.h"

#include "accept_number/srv/detail/accepted_number__struct.h"

/// Initialize srv/AcceptedNumber message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * accept_number__srv__AcceptedNumber_Request
 * )) before or use
 * accept_number__srv__AcceptedNumber_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__init(accept_number__srv__AcceptedNumber_Request * msg);

/// Finalize srv/AcceptedNumber message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Request__fini(accept_number__srv__AcceptedNumber_Request * msg);

/// Create srv/AcceptedNumber message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * accept_number__srv__AcceptedNumber_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
accept_number__srv__AcceptedNumber_Request *
accept_number__srv__AcceptedNumber_Request__create();

/// Destroy srv/AcceptedNumber message.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Request__destroy(accept_number__srv__AcceptedNumber_Request * msg);

/// Check for srv/AcceptedNumber message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__are_equal(const accept_number__srv__AcceptedNumber_Request * lhs, const accept_number__srv__AcceptedNumber_Request * rhs);

/// Copy a srv/AcceptedNumber message.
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
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__copy(
  const accept_number__srv__AcceptedNumber_Request * input,
  accept_number__srv__AcceptedNumber_Request * output);

/// Initialize array of srv/AcceptedNumber messages.
/**
 * It allocates the memory for the number of elements and calls
 * accept_number__srv__AcceptedNumber_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__Sequence__init(accept_number__srv__AcceptedNumber_Request__Sequence * array, size_t size);

/// Finalize array of srv/AcceptedNumber messages.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Request__Sequence__fini(accept_number__srv__AcceptedNumber_Request__Sequence * array);

/// Create array of srv/AcceptedNumber messages.
/**
 * It allocates the memory for the array and calls
 * accept_number__srv__AcceptedNumber_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
accept_number__srv__AcceptedNumber_Request__Sequence *
accept_number__srv__AcceptedNumber_Request__Sequence__create(size_t size);

/// Destroy array of srv/AcceptedNumber messages.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Request__Sequence__destroy(accept_number__srv__AcceptedNumber_Request__Sequence * array);

/// Check for srv/AcceptedNumber message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__Sequence__are_equal(const accept_number__srv__AcceptedNumber_Request__Sequence * lhs, const accept_number__srv__AcceptedNumber_Request__Sequence * rhs);

/// Copy an array of srv/AcceptedNumber messages.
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
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Request__Sequence__copy(
  const accept_number__srv__AcceptedNumber_Request__Sequence * input,
  accept_number__srv__AcceptedNumber_Request__Sequence * output);

/// Initialize srv/AcceptedNumber message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * accept_number__srv__AcceptedNumber_Response
 * )) before or use
 * accept_number__srv__AcceptedNumber_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__init(accept_number__srv__AcceptedNumber_Response * msg);

/// Finalize srv/AcceptedNumber message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Response__fini(accept_number__srv__AcceptedNumber_Response * msg);

/// Create srv/AcceptedNumber message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * accept_number__srv__AcceptedNumber_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
accept_number__srv__AcceptedNumber_Response *
accept_number__srv__AcceptedNumber_Response__create();

/// Destroy srv/AcceptedNumber message.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Response__destroy(accept_number__srv__AcceptedNumber_Response * msg);

/// Check for srv/AcceptedNumber message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__are_equal(const accept_number__srv__AcceptedNumber_Response * lhs, const accept_number__srv__AcceptedNumber_Response * rhs);

/// Copy a srv/AcceptedNumber message.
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
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__copy(
  const accept_number__srv__AcceptedNumber_Response * input,
  accept_number__srv__AcceptedNumber_Response * output);

/// Initialize array of srv/AcceptedNumber messages.
/**
 * It allocates the memory for the number of elements and calls
 * accept_number__srv__AcceptedNumber_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__Sequence__init(accept_number__srv__AcceptedNumber_Response__Sequence * array, size_t size);

/// Finalize array of srv/AcceptedNumber messages.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Response__Sequence__fini(accept_number__srv__AcceptedNumber_Response__Sequence * array);

/// Create array of srv/AcceptedNumber messages.
/**
 * It allocates the memory for the array and calls
 * accept_number__srv__AcceptedNumber_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
accept_number__srv__AcceptedNumber_Response__Sequence *
accept_number__srv__AcceptedNumber_Response__Sequence__create(size_t size);

/// Destroy array of srv/AcceptedNumber messages.
/**
 * It calls
 * accept_number__srv__AcceptedNumber_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
void
accept_number__srv__AcceptedNumber_Response__Sequence__destroy(accept_number__srv__AcceptedNumber_Response__Sequence * array);

/// Check for srv/AcceptedNumber message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__Sequence__are_equal(const accept_number__srv__AcceptedNumber_Response__Sequence * lhs, const accept_number__srv__AcceptedNumber_Response__Sequence * rhs);

/// Copy an array of srv/AcceptedNumber messages.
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
ROSIDL_GENERATOR_C_PUBLIC_accept_number
bool
accept_number__srv__AcceptedNumber_Response__Sequence__copy(
  const accept_number__srv__AcceptedNumber_Response__Sequence * input,
  accept_number__srv__AcceptedNumber_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // ACCEPT_NUMBER__SRV__DETAIL__ACCEPTED_NUMBER__FUNCTIONS_H_
