// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from three_integers:srv/MaximumThree.idl
// generated code does not contain a copyright notice

#ifndef THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__FUNCTIONS_H_
#define THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "three_integers/msg/rosidl_generator_c__visibility_control.h"

#include "three_integers/srv/detail/maximum_three__struct.h"

/// Initialize srv/MaximumThree message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * three_integers__srv__MaximumThree_Request
 * )) before or use
 * three_integers__srv__MaximumThree_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__init(three_integers__srv__MaximumThree_Request * msg);

/// Finalize srv/MaximumThree message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Request__fini(three_integers__srv__MaximumThree_Request * msg);

/// Create srv/MaximumThree message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * three_integers__srv__MaximumThree_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
three_integers__srv__MaximumThree_Request *
three_integers__srv__MaximumThree_Request__create();

/// Destroy srv/MaximumThree message.
/**
 * It calls
 * three_integers__srv__MaximumThree_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Request__destroy(three_integers__srv__MaximumThree_Request * msg);

/// Check for srv/MaximumThree message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__are_equal(const three_integers__srv__MaximumThree_Request * lhs, const three_integers__srv__MaximumThree_Request * rhs);

/// Copy a srv/MaximumThree message.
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
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__copy(
  const three_integers__srv__MaximumThree_Request * input,
  three_integers__srv__MaximumThree_Request * output);

/// Initialize array of srv/MaximumThree messages.
/**
 * It allocates the memory for the number of elements and calls
 * three_integers__srv__MaximumThree_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__Sequence__init(three_integers__srv__MaximumThree_Request__Sequence * array, size_t size);

/// Finalize array of srv/MaximumThree messages.
/**
 * It calls
 * three_integers__srv__MaximumThree_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Request__Sequence__fini(three_integers__srv__MaximumThree_Request__Sequence * array);

/// Create array of srv/MaximumThree messages.
/**
 * It allocates the memory for the array and calls
 * three_integers__srv__MaximumThree_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
three_integers__srv__MaximumThree_Request__Sequence *
three_integers__srv__MaximumThree_Request__Sequence__create(size_t size);

/// Destroy array of srv/MaximumThree messages.
/**
 * It calls
 * three_integers__srv__MaximumThree_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Request__Sequence__destroy(three_integers__srv__MaximumThree_Request__Sequence * array);

/// Check for srv/MaximumThree message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__Sequence__are_equal(const three_integers__srv__MaximumThree_Request__Sequence * lhs, const three_integers__srv__MaximumThree_Request__Sequence * rhs);

/// Copy an array of srv/MaximumThree messages.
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
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Request__Sequence__copy(
  const three_integers__srv__MaximumThree_Request__Sequence * input,
  three_integers__srv__MaximumThree_Request__Sequence * output);

/// Initialize srv/MaximumThree message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * three_integers__srv__MaximumThree_Response
 * )) before or use
 * three_integers__srv__MaximumThree_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__init(three_integers__srv__MaximumThree_Response * msg);

/// Finalize srv/MaximumThree message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Response__fini(three_integers__srv__MaximumThree_Response * msg);

/// Create srv/MaximumThree message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * three_integers__srv__MaximumThree_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
three_integers__srv__MaximumThree_Response *
three_integers__srv__MaximumThree_Response__create();

/// Destroy srv/MaximumThree message.
/**
 * It calls
 * three_integers__srv__MaximumThree_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Response__destroy(three_integers__srv__MaximumThree_Response * msg);

/// Check for srv/MaximumThree message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__are_equal(const three_integers__srv__MaximumThree_Response * lhs, const three_integers__srv__MaximumThree_Response * rhs);

/// Copy a srv/MaximumThree message.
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
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__copy(
  const three_integers__srv__MaximumThree_Response * input,
  three_integers__srv__MaximumThree_Response * output);

/// Initialize array of srv/MaximumThree messages.
/**
 * It allocates the memory for the number of elements and calls
 * three_integers__srv__MaximumThree_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__Sequence__init(three_integers__srv__MaximumThree_Response__Sequence * array, size_t size);

/// Finalize array of srv/MaximumThree messages.
/**
 * It calls
 * three_integers__srv__MaximumThree_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Response__Sequence__fini(three_integers__srv__MaximumThree_Response__Sequence * array);

/// Create array of srv/MaximumThree messages.
/**
 * It allocates the memory for the array and calls
 * three_integers__srv__MaximumThree_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
three_integers__srv__MaximumThree_Response__Sequence *
three_integers__srv__MaximumThree_Response__Sequence__create(size_t size);

/// Destroy array of srv/MaximumThree messages.
/**
 * It calls
 * three_integers__srv__MaximumThree_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
void
three_integers__srv__MaximumThree_Response__Sequence__destroy(three_integers__srv__MaximumThree_Response__Sequence * array);

/// Check for srv/MaximumThree message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__Sequence__are_equal(const three_integers__srv__MaximumThree_Response__Sequence * lhs, const three_integers__srv__MaximumThree_Response__Sequence * rhs);

/// Copy an array of srv/MaximumThree messages.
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
ROSIDL_GENERATOR_C_PUBLIC_three_integers
bool
three_integers__srv__MaximumThree_Response__Sequence__copy(
  const three_integers__srv__MaximumThree_Response__Sequence * input,
  three_integers__srv__MaximumThree_Response__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // THREE_INTEGERS__SRV__DETAIL__MAXIMUM_THREE__FUNCTIONS_H_
