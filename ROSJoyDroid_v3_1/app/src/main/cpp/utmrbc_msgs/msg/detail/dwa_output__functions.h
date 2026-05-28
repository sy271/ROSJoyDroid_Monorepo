// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from utmrbc_msgs:msg/DwaOutput.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "utmrbc_msgs/msg/dwa_output.h"


#ifndef UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__FUNCTIONS_H_
#define UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/action_type_support_struct.h"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_runtime_c/type_description/type_description__struct.h"
#include "rosidl_runtime_c/type_description/type_source__struct.h"
#include "rosidl_runtime_c/type_hash.h"
#include "rosidl_runtime_c/visibility_control.h"
#include "utmrbc_msgs/msg/rosidl_generator_c__visibility_control.h"

#include "utmrbc_msgs/msg/detail/dwa_output__struct.h"

/// Initialize msg/DwaOutput message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * utmrbc_msgs__msg__DwaOutput
 * )) before or use
 * utmrbc_msgs__msg__DwaOutput__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__init(utmrbc_msgs__msg__DwaOutput * msg);

/// Finalize msg/DwaOutput message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
void
utmrbc_msgs__msg__DwaOutput__fini(utmrbc_msgs__msg__DwaOutput * msg);

/// Create msg/DwaOutput message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * utmrbc_msgs__msg__DwaOutput__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
utmrbc_msgs__msg__DwaOutput *
utmrbc_msgs__msg__DwaOutput__create(void);

/// Destroy msg/DwaOutput message.
/**
 * It calls
 * utmrbc_msgs__msg__DwaOutput__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
void
utmrbc_msgs__msg__DwaOutput__destroy(utmrbc_msgs__msg__DwaOutput * msg);

/// Check for msg/DwaOutput message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__are_equal(const utmrbc_msgs__msg__DwaOutput * lhs, const utmrbc_msgs__msg__DwaOutput * rhs);

/// Copy a msg/DwaOutput message.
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
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__copy(
  const utmrbc_msgs__msg__DwaOutput * input,
  utmrbc_msgs__msg__DwaOutput * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_type_hash_t *
utmrbc_msgs__msg__DwaOutput__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_runtime_c__type_description__TypeDescription *
utmrbc_msgs__msg__DwaOutput__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_runtime_c__type_description__TypeSource *
utmrbc_msgs__msg__DwaOutput__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
const rosidl_runtime_c__type_description__TypeSource__Sequence *
utmrbc_msgs__msg__DwaOutput__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/DwaOutput messages.
/**
 * It allocates the memory for the number of elements and calls
 * utmrbc_msgs__msg__DwaOutput__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__Sequence__init(utmrbc_msgs__msg__DwaOutput__Sequence * array, size_t size);

/// Finalize array of msg/DwaOutput messages.
/**
 * It calls
 * utmrbc_msgs__msg__DwaOutput__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
void
utmrbc_msgs__msg__DwaOutput__Sequence__fini(utmrbc_msgs__msg__DwaOutput__Sequence * array);

/// Create array of msg/DwaOutput messages.
/**
 * It allocates the memory for the array and calls
 * utmrbc_msgs__msg__DwaOutput__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
utmrbc_msgs__msg__DwaOutput__Sequence *
utmrbc_msgs__msg__DwaOutput__Sequence__create(size_t size);

/// Destroy array of msg/DwaOutput messages.
/**
 * It calls
 * utmrbc_msgs__msg__DwaOutput__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
void
utmrbc_msgs__msg__DwaOutput__Sequence__destroy(utmrbc_msgs__msg__DwaOutput__Sequence * array);

/// Check for msg/DwaOutput message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__Sequence__are_equal(const utmrbc_msgs__msg__DwaOutput__Sequence * lhs, const utmrbc_msgs__msg__DwaOutput__Sequence * rhs);

/// Copy an array of msg/DwaOutput messages.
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
ROSIDL_GENERATOR_C_PUBLIC_utmrbc_msgs
bool
utmrbc_msgs__msg__DwaOutput__Sequence__copy(
  const utmrbc_msgs__msg__DwaOutput__Sequence * input,
  utmrbc_msgs__msg__DwaOutput__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // UTMRBC_MSGS__MSG__DETAIL__DWA_OUTPUT__FUNCTIONS_H_
