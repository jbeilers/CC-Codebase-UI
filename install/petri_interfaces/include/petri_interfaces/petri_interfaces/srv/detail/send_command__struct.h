// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:srv/SendCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/send_command.h"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_H_
#define PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'cmd'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SendCommand in the package petri_interfaces.
typedef struct petri_interfaces__srv__SendCommand_Request
{
  /// e.g. "home", "stop", "estop", "status"
  rosidl_runtime_c__String cmd;
  /// Optional param
  float x;
  /// Optional param
  float y;
  /// Optional param
  uint8_t count;
} petri_interfaces__srv__SendCommand_Request;

// Struct for a sequence of petri_interfaces__srv__SendCommand_Request.
typedef struct petri_interfaces__srv__SendCommand_Request__Sequence
{
  petri_interfaces__srv__SendCommand_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SendCommand_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'response'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SendCommand in the package petri_interfaces.
typedef struct petri_interfaces__srv__SendCommand_Response
{
  bool success;
  /// Raw response string from Teensy, or error message
  rosidl_runtime_c__String response;
} petri_interfaces__srv__SendCommand_Response;

// Struct for a sequence of petri_interfaces__srv__SendCommand_Response.
typedef struct petri_interfaces__srv__SendCommand_Response__Sequence
{
  petri_interfaces__srv__SendCommand_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SendCommand_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__srv__SendCommand_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__srv__SendCommand_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SendCommand in the package petri_interfaces.
typedef struct petri_interfaces__srv__SendCommand_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__srv__SendCommand_Request__Sequence request;
  petri_interfaces__srv__SendCommand_Response__Sequence response;
} petri_interfaces__srv__SendCommand_Event;

// Struct for a sequence of petri_interfaces__srv__SendCommand_Event.
typedef struct petri_interfaces__srv__SendCommand_Event__Sequence
{
  petri_interfaces__srv__SendCommand_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__srv__SendCommand_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_H_
