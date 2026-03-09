// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from two_strings:srv/TwoStringed.idl
// generated code does not contain a copyright notice

#ifndef TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__FUNCTIONS_H_
#define TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "two_strings/msg/rosidl_generator_c__visibility_control.h"

#include "two_strings/srv/detail/two_stringed__struct.h"

/// Initialize srv/TwoStringed message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * two_strings__srv__TwoStringed_Request
 * )) before or use
 * two_strings__srv__TwoStringed_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__init(two_strings__srv__TwoStringed_Request * msg);

/// Finalize srv/TwoStringed message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Request__fini(two_strings__srv__TwoStringed_Request * msg);

/// Create srv/TwoStringed message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * two_strings__srv__TwoStringed_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
two_strings__srv__TwoStringed_Request *
two_strings__srv__TwoStringed_Request__create();

/// Destroy srv/TwoStringed message.
/**
 * It calls
 * two_strings__srv__TwoStringed_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Request__destroy(two_strings__srv__TwoStringed_Request * msg);

/// Check for srv/TwoStringed message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__are_equal(const two_strings__srv__TwoStringed_Request * lhs, const two_strings__srv__TwoStringed_Request * rhs);

/// Copy a srv/TwoStringed message.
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
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__copy(
  const two_strings__srv__TwoStringed_Request * input,
  two_strings__srv__TwoStringed_Request * output);

/// Initialize array of srv/TwoStringed messages.
/**
 * It allocates the memory for the number of elements and calls
 * two_strings__srv__TwoStringed_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__Sequence__init(two_strings__srv__TwoStringed_Request__Sequence * array, size_t size);

/// Finalize array of srv/TwoStringed messages.
/**
 * It calls
 * two_strings__srv__TwoStringed_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Request__Sequence__fini(two_strings__srv__TwoStringed_Request__Sequence * array);

/// Create array of srv/TwoStringed messages.
/**
 * It allocates the memory for the array and calls
 * two_strings__srv__TwoStringed_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
two_strings__srv__TwoStringed_Request__Sequence *
two_strings__srv__TwoStringed_Request__Sequence__create(size_t size);

/// Destroy array of srv/TwoStringed messages.
/**
 * It calls
 * two_strings__srv__TwoStringed_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Request__Sequence__destroy(two_strings__srv__TwoStringed_Request__Sequence * array);

/// Check for srv/TwoStringed message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__Sequence__are_equal(const two_strings__srv__TwoStringed_Request__Sequence * lhs, const two_strings__srv__TwoStringed_Request__Sequence * rhs);

/// Copy an array of srv/TwoStringed messages.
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
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Request__Sequence__copy(
  const two_strings__srv__TwoStringed_Request__Sequence * input,
  two_strings__srv__TwoStringed_Request__Sequence * output);

/// Initialize srv/TwoStringed message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * two_strings__srv__TwoStringed_Response
 * )) before or use
 * two_strings__srv__TwoStringed_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__init(two_strings__srv__TwoStringed_Response * msg);

/// Finalize srv/TwoStringed message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Response__fini(two_strings__srv__TwoStringed_Response * msg);

/// Create srv/TwoStringed message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * two_strings__srv__TwoStringed_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
two_strings__srv__TwoStringed_Response *
two_strings__srv__TwoStringed_Response__create();

/// Destroy srv/TwoStringed message.
/**
 * It calls
 * two_strings__srv__TwoStringed_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Response__destroy(two_strings__srv__TwoStringed_Response * msg);

/// Check for srv/TwoStringed message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__are_equal(const two_strings__srv__TwoStringed_Response * lhs, const two_strings__srv__TwoStringed_Response * rhs);

/// Copy a srv/TwoStringed message.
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
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__copy(
  const two_strings__srv__TwoStringed_Response * input,
  two_strings__srv__TwoStringed_Response * output);

/// Initialize array of srv/TwoStringed messages.
/**
 * It allocates the memory for the number of elements and calls
 * two_strings__srv__TwoStringed_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__Sequence__init(two_strings__srv__TwoStringed_Response__Sequence * array, size_t size);

/// Finalize array of srv/TwoStringed messages.
/**
 * It calls
 * two_strings__srv__TwoStringed_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Response__Sequence__fini(two_strings__srv__TwoStringed_Response__Sequence * array);

/// Create array of srv/TwoStringed messages.
/**
 * It allocates the memory for the array and calls
 * two_strings__srv__TwoStringed_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
two_strings__srv__TwoStringed_Response__Sequence *
two_strings__srv__TwoStringed_Response__Sequence__create(size_t size);

/// Destroy array of srv/TwoStringed messages.
/**
 * It calls
 * two_strings__srv__TwoStringed_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
void
two_strings__srv__TwoStringed_Response__Sequence__destroy(two_strings__srv__TwoStringed_Response__Sequence * array);

/// Check for srv/TwoStringed message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__Sequence__are_equal(const two_strings__srv__TwoStringed_Response__Sequence * lhs, const two_strings__srv__TwoStringed_Response__Sequence * rhs);

/// Copy an array of srv/TwoStringed messages.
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
ROSIDL_GENERATOR_C_PUBLIC_two_strings
bool
two_strings__srv__TwoStringed_Response__Sequence__copy(
  const two_strings__srv__TwoStringed_Response__Sequence * input,
  two_strings__srv__TwoStringed_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // TWO_STRINGS__SRV__DETAIL__TWO_STRINGED__FUNCTIONS_H_
