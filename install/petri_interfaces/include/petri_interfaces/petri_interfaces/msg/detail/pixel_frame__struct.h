// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/pixel_frame.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_H_
#define PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/PixelFrame in the package petri_interfaces.
/**
  * PixelFrame.msg
  * One TSL1401 128-pixel capture with the gantry Y position at capture time.
 */
typedef struct petri_interfaces__msg__PixelFrame
{
  std_msgs__msg__Header header;
  /// Gantry Y when this frame was captured
  float gantry_y_mm;
  /// Raw 10-bit ADC values (0–1023)
  uint16_t pixels[128];
} petri_interfaces__msg__PixelFrame;

// Struct for a sequence of petri_interfaces__msg__PixelFrame.
typedef struct petri_interfaces__msg__PixelFrame__Sequence
{
  petri_interfaces__msg__PixelFrame * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__msg__PixelFrame__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_H_
