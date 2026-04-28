// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/machine_state.h"


#ifndef PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_H_
#define PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'STATUS_IDLE'.
/**
  * System status enum (mirrors Teensy SystemStatus)
 */
enum
{
  petri_interfaces__msg__MachineState__STATUS_IDLE = 0
};

/// Constant 'STATUS_HOMING'.
enum
{
  petri_interfaces__msg__MachineState__STATUS_HOMING = 1
};

/// Constant 'STATUS_RUNNING'.
enum
{
  petri_interfaces__msg__MachineState__STATUS_RUNNING = 2
};

/// Constant 'STATUS_PAUSED'.
enum
{
  petri_interfaces__msg__MachineState__STATUS_PAUSED = 3
};

/// Constant 'STATUS_FAULT'.
enum
{
  petri_interfaces__msg__MachineState__STATUS_FAULT = 4
};

/// Constant 'STATUS_ESTOP'.
enum
{
  petri_interfaces__msg__MachineState__STATUS_ESTOP = 5
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/MachineState in the package petri_interfaces.
/**
  * MachineState.msg
  * Published by teensy_bridge at ~10 Hz from Teensy JSON status broadcasts.
 */
typedef struct petri_interfaces__msg__MachineState
{
  std_msgs__msg__Header header;
  uint8_t status;
  /// Gantry
  float gantry_x_mm;
  float gantry_y_mm;
  float gantry_vx_mm_s;
  float gantry_vy_mm_s;
  bool gantry_homed;
  bool gantry_moving;
  /// Lead screws (4x)
  float screw_pos_mm[4];
  /// Limit switches
  bool switch_x;
  bool switch_y;
  bool switch_z;
  /// Connection
  bool teensy_connected;
} petri_interfaces__msg__MachineState;

// Struct for a sequence of petri_interfaces__msg__MachineState.
typedef struct petri_interfaces__msg__MachineState__Sequence
{
  petri_interfaces__msg__MachineState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__msg__MachineState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_H_
