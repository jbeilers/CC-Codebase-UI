// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/pixel_frame.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__FUNCTIONS_H_
#define PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__FUNCTIONS_H_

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

#include "petri_interfaces/msg/detail/pixel_frame__struct.h"

/// Initialize msg/PixelFrame message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * petri_interfaces__msg__PixelFrame
 * )) before or use
 * petri_interfaces__msg__PixelFrame__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__PixelFrame__init(petri_interfaces__msg__PixelFrame * msg);

/// Finalize msg/PixelFrame message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__PixelFrame__fini(petri_interfaces__msg__PixelFrame * msg);

/// Create msg/PixelFrame message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * petri_interfaces__msg__PixelFrame__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
petri_interfaces__msg__PixelFrame *
petri_interfaces__msg__PixelFrame__create(void);

/// Destroy msg/PixelFrame message.
/**
 * It calls
 * petri_interfaces__msg__PixelFrame__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__PixelFrame__destroy(petri_interfaces__msg__PixelFrame * msg);

/// Check for msg/PixelFrame message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__PixelFrame__are_equal(const petri_interfaces__msg__PixelFrame * lhs, const petri_interfaces__msg__PixelFrame * rhs);

/// Copy a msg/PixelFrame message.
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
petri_interfaces__msg__PixelFrame__copy(
  const petri_interfaces__msg__PixelFrame * input,
  petri_interfaces__msg__PixelFrame * output);

/// Retrieve pointer to the hash of the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__msg__PixelFrame__get_type_hash(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__msg__PixelFrame__get_type_description(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the single raw source text that defined this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__msg__PixelFrame__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support);

/// Retrieve pointer to the recursive raw sources that defined the description of this type.
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__msg__PixelFrame__get_type_description_sources(
  const rosidl_message_type_support_t * type_support);

/// Initialize array of msg/PixelFrame messages.
/**
 * It allocates the memory for the number of elements and calls
 * petri_interfaces__msg__PixelFrame__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__PixelFrame__Sequence__init(petri_interfaces__msg__PixelFrame__Sequence * array, size_t size);

/// Finalize array of msg/PixelFrame messages.
/**
 * It calls
 * petri_interfaces__msg__PixelFrame__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__PixelFrame__Sequence__fini(petri_interfaces__msg__PixelFrame__Sequence * array);

/// Create array of msg/PixelFrame messages.
/**
 * It allocates the memory for the array and calls
 * petri_interfaces__msg__PixelFrame__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
petri_interfaces__msg__PixelFrame__Sequence *
petri_interfaces__msg__PixelFrame__Sequence__create(size_t size);

/// Destroy array of msg/PixelFrame messages.
/**
 * It calls
 * petri_interfaces__msg__PixelFrame__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
void
petri_interfaces__msg__PixelFrame__Sequence__destroy(petri_interfaces__msg__PixelFrame__Sequence * array);

/// Check for msg/PixelFrame message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
bool
petri_interfaces__msg__PixelFrame__Sequence__are_equal(const petri_interfaces__msg__PixelFrame__Sequence * lhs, const petri_interfaces__msg__PixelFrame__Sequence * rhs);

/// Copy an array of msg/PixelFrame messages.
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
petri_interfaces__msg__PixelFrame__Sequence__copy(
  const petri_interfaces__msg__PixelFrame__Sequence * input,
  petri_interfaces__msg__PixelFrame__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__FUNCTIONS_H_
