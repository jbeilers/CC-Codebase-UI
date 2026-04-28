// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_position.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__FUNCTIONS_H_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__FUNCTIONS_H_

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
#include "petri_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "petri_interfaces/msg/detail/callus_position__struct.h"

/// Initialize msg/CallusPosition message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * petri_interfaces__msg__CallusPosition
 * )) before or use
 * petri_interfaces__msg__CallusPosition__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__init(petri_interfaces__msg__CallusPosition * msg);

/// Finalize msg/CallusPosition message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__CallusPosition__fini(petri_interfaces__msg__CallusPosition * msg);

/// Create msg/CallusPosition message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * petri_interfaces__msg__CallusPosition__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
petri_interfaces__msg__CallusPosition *
petri_interfaces__msg__CallusPosition__create(void);

/// Destroy msg/CallusPosition message.
/**
 * It calls
 * petri_interfaces__msg__CallusPosition__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__CallusPosition__destroy(petri_interfaces__msg__CallusPosition * msg);

/// Check for msg/CallusPosition message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__are_equal(const petri_interfaces__msg__CallusPosition * lhs, const petri_interfaces__msg__CallusPosition * rhs);

/// Copy a msg/CallusPosition message.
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
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__copy(
  const petri_interfaces__msg__CallusPosition * input,
  petri_interfaces__msg__CallusPosition * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__msg__CallusPosition__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__msg__CallusPosition__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__msg__CallusPosition__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__msg__CallusPosition__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/CallusPosition messages.
/**
 * It allocates the memory for the number of elements and calls
 * petri_interfaces__msg__CallusPosition__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__Sequence__init(petri_interfaces__msg__CallusPosition__Sequence * array, size_t size);

/// Finalize array of msg/CallusPosition messages.
/**
 * It calls
 * petri_interfaces__msg__CallusPosition__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__CallusPosition__Sequence__fini(petri_interfaces__msg__CallusPosition__Sequence * array);

/// Create array of msg/CallusPosition messages.
/**
 * It allocates the memory for the array and calls
 * petri_interfaces__msg__CallusPosition__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
petri_interfaces__msg__CallusPosition__Sequence *
petri_interfaces__msg__CallusPosition__Sequence__create(size_t size);

/// Destroy array of msg/CallusPosition messages.
/**
 * It calls
 * petri_interfaces__msg__CallusPosition__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__CallusPosition__Sequence__destroy(petri_interfaces__msg__CallusPosition__Sequence * array);

/// Check for msg/CallusPosition message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__Sequence__are_equal(const petri_interfaces__msg__CallusPosition__Sequence * lhs, const petri_interfaces__msg__CallusPosition__Sequence * rhs);

/// Copy an array of msg/CallusPosition messages.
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
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__CallusPosition__Sequence__copy(
  const petri_interfaces__msg__CallusPosition__Sequence * input,
  petri_interfaces__msg__CallusPosition__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__FUNCTIONS_H_
