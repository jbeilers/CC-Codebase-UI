// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:srv/SetServo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/set_servo.h"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__STRUCT_H_
#define PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetServo in the package petri_interfaces.
typedef struct petri_interfaces__srv__SetServo_Request
{
  /// 0-3 = MG996R, 4 = STS3215
  uint8_t servo_id;
  /// Target angle
  float angle_deg;
  /// STS3215 only: speed in counts/s (0 = max). Ignored for MG996R.
  uint16_t speed;
} petri_interfaces__srv__SetServo_Request;

// Struct for a sequence of petri_interfaces__srv__SetServo_Request.
typedef struct petri_interfaces__srv__SetServo_Request__Sequence
{
  petri_interfaces__srv__SetServo_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SetServo_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetServo in the package petri_interfaces.
typedef struct petri_interfaces__srv__SetServo_Response
{
  bool success;
  rosidl_runtime_c__String message;
} petri_interfaces__srv__SetServo_Response;

// Struct for a sequence of petri_interfaces__srv__SetServo_Response.
typedef struct petri_interfaces__srv__SetServo_Response__Sequence
{
  petri_interfaces__srv__SetServo_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SetServo_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__srv__SetServo_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__srv__SetServo_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetServo in the package petri_interfaces.
typedef struct petri_interfaces__srv__SetServo_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__srv__SetServo_Request__Sequence request;
  petri_interfaces__srv__SetServo_Response__Sequence response;
} petri_interfaces__srv__SetServo_Event;

// Struct for a sequence of petri_interfaces__srv__SetServo_Event.
typedef struct petri_interfaces__srv__SetServo_Event__Sequence
{
  petri_interfaces__srv__SetServo_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SetServo_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__STRUCT_H_
