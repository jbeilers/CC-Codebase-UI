// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:srv/MoveGantry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_gantry.h"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_H_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/MoveGantry in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveGantry_Request
{
  float x_mm;
  float y_mm;
  /// 0 = use default (10 s)
  float timeout_s;
} petri_interfaces__srv__MoveGantry_Request;

// Struct for a sequence of petri_interfaces__srv__MoveGantry_Request.
typedef struct petri_interfaces__srv__MoveGantry_Request__Sequence
{
  petri_interfaces__srv__MoveGantry_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveGantry_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/MoveGantry in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveGantry_Response
{
  bool success;
  rosidl_runtime_c__String message;
} petri_interfaces__srv__MoveGantry_Response;

// Struct for a sequence of petri_interfaces__srv__MoveGantry_Response.
typedef struct petri_interfaces__srv__MoveGantry_Response__Sequence
{
  petri_interfaces__srv__MoveGantry_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveGantry_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__srv__MoveGantry_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__srv__MoveGantry_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/MoveGantry in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveGantry_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__srv__MoveGantry_Request__Sequence request;
  petri_interfaces__srv__MoveGantry_Response__Sequence response;
} petri_interfaces__srv__MoveGantry_Event;

// Struct for a sequence of petri_interfaces__srv__MoveGantry_Event.
typedef struct petri_interfaces__srv__MoveGantry_Event__Sequence
{
  petri_interfaces__srv__MoveGantry_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveGantry_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_H_
