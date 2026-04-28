// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_position.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_H_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Struct defined in msg/CallusPosition in the package petri_interfaces.
/**
  * CallusPosition.msg
  * A single detected callus position in machine coordinates.
 */
typedef struct petri_interfaces__msg__CallusPosition
{
  /// X position in gantry frame
  float x_mm;
  /// Y position in gantry frame
  float y_mm;
} petri_interfaces__msg__CallusPosition;

// Struct for a sequence of petri_interfaces__msg__CallusPosition.
typedef struct petri_interfaces__msg__CallusPosition__Sequence
{
  petri_interfaces__msg__CallusPosition * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__msg__CallusPosition__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_H_
