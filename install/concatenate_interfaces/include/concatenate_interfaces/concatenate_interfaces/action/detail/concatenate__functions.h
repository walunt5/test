// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from concatenate_interfaces:action/Concatenate.idl
// generated code does not contain a copyright notice

#ifndef CONCATENATE_INTERFACES__ACTION__DETAIL__CONCATENATE__FUNCTIONS_H_
#define CONCATENATE_INTERFACES__ACTION__DETAIL__CONCATENATE__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "concatenate_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "concatenate_interfaces/action/detail/concatenate__struct.h"

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_Goal
 * )) before or use
 * concatenate_interfaces__action__Concatenate_Goal__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__init(concatenate_interfaces__action__Concatenate_Goal * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Goal__fini(concatenate_interfaces__action__Concatenate_Goal * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_Goal__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Goal *
concatenate_interfaces__action__Concatenate_Goal__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Goal__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Goal__destroy(concatenate_interfaces__action__Concatenate_Goal * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__are_equal(const concatenate_interfaces__action__Concatenate_Goal * lhs, const concatenate_interfaces__action__Concatenate_Goal * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__copy(
  const concatenate_interfaces__action__Concatenate_Goal * input,
  concatenate_interfaces__action__Concatenate_Goal * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_Goal__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__Sequence__init(concatenate_interfaces__action__Concatenate_Goal__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Goal__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Goal__Sequence__fini(concatenate_interfaces__action__Concatenate_Goal__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_Goal__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Goal__Sequence *
concatenate_interfaces__action__Concatenate_Goal__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Goal__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Goal__Sequence__destroy(concatenate_interfaces__action__Concatenate_Goal__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_Goal__Sequence * lhs, const concatenate_interfaces__action__Concatenate_Goal__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Goal__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_Goal__Sequence * input,
  concatenate_interfaces__action__Concatenate_Goal__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_Result
 * )) before or use
 * concatenate_interfaces__action__Concatenate_Result__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__init(concatenate_interfaces__action__Concatenate_Result * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Result__fini(concatenate_interfaces__action__Concatenate_Result * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_Result__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Result *
concatenate_interfaces__action__Concatenate_Result__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Result__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Result__destroy(concatenate_interfaces__action__Concatenate_Result * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__are_equal(const concatenate_interfaces__action__Concatenate_Result * lhs, const concatenate_interfaces__action__Concatenate_Result * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__copy(
  const concatenate_interfaces__action__Concatenate_Result * input,
  concatenate_interfaces__action__Concatenate_Result * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_Result__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__Sequence__init(concatenate_interfaces__action__Concatenate_Result__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Result__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Result__Sequence__fini(concatenate_interfaces__action__Concatenate_Result__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_Result__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Result__Sequence *
concatenate_interfaces__action__Concatenate_Result__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Result__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Result__Sequence__destroy(concatenate_interfaces__action__Concatenate_Result__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_Result__Sequence * lhs, const concatenate_interfaces__action__Concatenate_Result__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Result__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_Result__Sequence * input,
  concatenate_interfaces__action__Concatenate_Result__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_Feedback
 * )) before or use
 * concatenate_interfaces__action__Concatenate_Feedback__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__init(concatenate_interfaces__action__Concatenate_Feedback * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Feedback__fini(concatenate_interfaces__action__Concatenate_Feedback * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_Feedback__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Feedback *
concatenate_interfaces__action__Concatenate_Feedback__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Feedback__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Feedback__destroy(concatenate_interfaces__action__Concatenate_Feedback * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__are_equal(const concatenate_interfaces__action__Concatenate_Feedback * lhs, const concatenate_interfaces__action__Concatenate_Feedback * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__copy(
  const concatenate_interfaces__action__Concatenate_Feedback * input,
  concatenate_interfaces__action__Concatenate_Feedback * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_Feedback__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__Sequence__init(concatenate_interfaces__action__Concatenate_Feedback__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Feedback__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Feedback__Sequence__fini(concatenate_interfaces__action__Concatenate_Feedback__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_Feedback__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_Feedback__Sequence *
concatenate_interfaces__action__Concatenate_Feedback__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_Feedback__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_Feedback__Sequence__destroy(concatenate_interfaces__action__Concatenate_Feedback__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_Feedback__Sequence * lhs, const concatenate_interfaces__action__Concatenate_Feedback__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_Feedback__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_Feedback__Sequence * input,
  concatenate_interfaces__action__Concatenate_Feedback__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_SendGoal_Request
 * )) before or use
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__init(concatenate_interfaces__action__Concatenate_SendGoal_Request * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Request__fini(concatenate_interfaces__action__Concatenate_SendGoal_Request * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_SendGoal_Request *
concatenate_interfaces__action__Concatenate_SendGoal_Request__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Request__destroy(concatenate_interfaces__action__Concatenate_SendGoal_Request * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__are_equal(const concatenate_interfaces__action__Concatenate_SendGoal_Request * lhs, const concatenate_interfaces__action__Concatenate_SendGoal_Request * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__copy(
  const concatenate_interfaces__action__Concatenate_SendGoal_Request * input,
  concatenate_interfaces__action__Concatenate_SendGoal_Request * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__init(concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__fini(concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence *
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__destroy(concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * lhs, const concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * input,
  concatenate_interfaces__action__Concatenate_SendGoal_Request__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_SendGoal_Response
 * )) before or use
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__init(concatenate_interfaces__action__Concatenate_SendGoal_Response * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Response__fini(concatenate_interfaces__action__Concatenate_SendGoal_Response * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_SendGoal_Response *
concatenate_interfaces__action__Concatenate_SendGoal_Response__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Response__destroy(concatenate_interfaces__action__Concatenate_SendGoal_Response * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__are_equal(const concatenate_interfaces__action__Concatenate_SendGoal_Response * lhs, const concatenate_interfaces__action__Concatenate_SendGoal_Response * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__copy(
  const concatenate_interfaces__action__Concatenate_SendGoal_Response * input,
  concatenate_interfaces__action__Concatenate_SendGoal_Response * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__init(concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__fini(concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence *
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__destroy(concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * lhs, const concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * input,
  concatenate_interfaces__action__Concatenate_SendGoal_Response__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_GetResult_Request
 * )) before or use
 * concatenate_interfaces__action__Concatenate_GetResult_Request__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__init(concatenate_interfaces__action__Concatenate_GetResult_Request * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Request__fini(concatenate_interfaces__action__Concatenate_GetResult_Request * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_GetResult_Request *
concatenate_interfaces__action__Concatenate_GetResult_Request__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Request__destroy(concatenate_interfaces__action__Concatenate_GetResult_Request * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__are_equal(const concatenate_interfaces__action__Concatenate_GetResult_Request * lhs, const concatenate_interfaces__action__Concatenate_GetResult_Request * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__copy(
  const concatenate_interfaces__action__Concatenate_GetResult_Request * input,
  concatenate_interfaces__action__Concatenate_GetResult_Request * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__init(concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__fini(concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence *
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__destroy(concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * lhs, const concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * input,
  concatenate_interfaces__action__Concatenate_GetResult_Request__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_GetResult_Response
 * )) before or use
 * concatenate_interfaces__action__Concatenate_GetResult_Response__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__init(concatenate_interfaces__action__Concatenate_GetResult_Response * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Response__fini(concatenate_interfaces__action__Concatenate_GetResult_Response * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_GetResult_Response *
concatenate_interfaces__action__Concatenate_GetResult_Response__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Response__destroy(concatenate_interfaces__action__Concatenate_GetResult_Response * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__are_equal(const concatenate_interfaces__action__Concatenate_GetResult_Response * lhs, const concatenate_interfaces__action__Concatenate_GetResult_Response * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__copy(
  const concatenate_interfaces__action__Concatenate_GetResult_Response * input,
  concatenate_interfaces__action__Concatenate_GetResult_Response * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__init(concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__fini(concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence *
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__destroy(concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * lhs, const concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * input,
  concatenate_interfaces__action__Concatenate_GetResult_Response__Sequence * output);

/// Initialize action/Concatenate message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * concatenate_interfaces__action__Concatenate_FeedbackMessage
 * )) before or use
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__init(concatenate_interfaces__action__Concatenate_FeedbackMessage * msg);

/// Finalize action/Concatenate message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_FeedbackMessage__fini(concatenate_interfaces__action__Concatenate_FeedbackMessage * msg);

/// Create action/Concatenate message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_FeedbackMessage *
concatenate_interfaces__action__Concatenate_FeedbackMessage__create();

/// Destroy action/Concatenate message.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_FeedbackMessage__destroy(concatenate_interfaces__action__Concatenate_FeedbackMessage * msg);

/// Check for action/Concatenate message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__are_equal(const concatenate_interfaces__action__Concatenate_FeedbackMessage * lhs, const concatenate_interfaces__action__Concatenate_FeedbackMessage * rhs);

/// Copy a action/Concatenate message.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__copy(
  const concatenate_interfaces__action__Concatenate_FeedbackMessage * input,
  concatenate_interfaces__action__Concatenate_FeedbackMessage * output);

/// Initialize array of action/Concatenate messages.
/**
 * It allocates the memory for the number of elements and calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__init(concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * array, size_t size);

/// Finalize array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__fini(concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * array);

/// Create array of action/Concatenate messages.
/**
 * It allocates the memory for the array and calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence *
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__create(size_t size);

/// Destroy array of action/Concatenate messages.
/**
 * It calls
 * concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
void
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__destroy(concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * array);

/// Check for action/Concatenate message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__are_equal(const concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * lhs, const concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * rhs);

/// Copy an array of action/Concatenate messages.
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
ROSIDL_GENERATOR_C_PUBLIC_concatenate_interfaces
bool
concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence__copy(
  const concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * input,
  concatenate_interfaces__action__Concatenate_FeedbackMessage__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // CONCATENATE_INTERFACES__ACTION__DETAIL__CONCATENATE__FUNCTIONS_H_
