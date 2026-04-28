// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_lead_screw.h"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_H_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/MoveLeadScrew in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveLeadScrew_Request
{
  /// 0=Device1_Screw1, 1=Device1_Screw2, 2=Device2_Screw1, 3=Device2_Screw2
  uint8_t screw_id;
  /// Distance to travel (mm)
  float dist_mm;
  /// Travel speed (mm/s); 0 = use firmware default
  float speed_mm_s;
  /// true = up, false = down
  bool direction_up;
} petri_interfaces__srv__MoveLeadScrew_Request;

// Struct for a sequence of petri_interfaces__srv__MoveLeadScrew_Request.
typedef struct petri_interfaces__srv__MoveLeadScrew_Request__Sequence
{
  petri_interfaces__srv__MoveLeadScrew_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveLeadScrew_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/MoveLeadScrew in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveLeadScrew_Response
{
  bool success;
  rosidl_runtime_c__String message;
} petri_interfaces__srv__MoveLeadScrew_Response;

// Struct for a sequence of petri_interfaces__srv__MoveLeadScrew_Response.
typedef struct petri_interfaces__srv__MoveLeadScrew_Response__Sequence
{
  petri_interfaces__srv__MoveLeadScrew_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveLeadScrew_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__srv__MoveLeadScrew_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__srv__MoveLeadScrew_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/MoveLeadScrew in the package petri_interfaces.
typedef struct petri_interfaces__srv__MoveLeadScrew_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__srv__MoveLeadScrew_Request__Sequence request;
  petri_interfaces__srv__MoveLeadScrew_Response__Sequence response;
} petri_interfaces__srv__MoveLeadScrew_Event;

// Struct for a sequence of petri_interfaces__srv__MoveLeadScrew_Event.
typedef struct petri_interfaces__srv__MoveLeadScrew_Event__Sequence
{
  petri_interfaces__srv__MoveLeadScrew_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__MoveLeadScrew_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_H_
