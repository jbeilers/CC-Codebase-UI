// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_map.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_H_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_H_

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
// Member 'calluses'
#include "petri_interfaces/msg/detail/callus_position__struct.h"

/// Struct defined in msg/CallusMap in the package petri_interfaces.
/**
  * CallusMap.msg
  * Result of a full dish scan: callus positions + dish geometry.
 */
typedef struct petri_interfaces__msg__CallusMap
{
  std_msgs__msg__Header header;
  /// Detected callus positions
  petri_interfaces__msg__CallusPosition__Sequence calluses;
  /// Dish outline (from wide-shadow detection)
  float dish_center_x_mm;
  float dish_center_y_mm;
  float dish_radius_mm;
  bool dish_valid;
} petri_interfaces__msg__CallusMap;

// Struct for a sequence of petri_interfaces__msg__CallusMap.
typedef struct petri_interfaces__msg__CallusMap__Sequence
{
  petri_interfaces__msg__CallusMap * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__msg__CallusMap__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_H_
