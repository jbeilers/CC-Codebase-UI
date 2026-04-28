// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from petri_interfaces:action/Calibrate.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/calibrate.h"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_H_
#define PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_Goal
{
  /// Goal
  /// Run laser/camera centre calibration
  bool calibrate_laser;
  /// Run XY workspace calibration
  bool calibrate_xy;
  /// Run Z height calibration
  bool calibrate_z;
} petri_interfaces__action__Calibrate_Goal;

// Struct for a sequence of petri_interfaces__action__Calibrate_Goal.
typedef struct petri_interfaces__action__Calibrate_Goal__Sequence
{
  petri_interfaces__action__Calibrate_Goal * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_Goal__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_Result
{
  bool success;
  rosidl_runtime_c__String message;
  /// Measured laser centre offset in X
  float laser_offset_mm;
  /// Measured Z reference height
  float z_reference_mm;
} petri_interfaces__action__Calibrate_Result;

// Struct for a sequence of petri_interfaces__action__Calibrate_Result.
typedef struct petri_interfaces__action__Calibrate_Result__Sequence
{
  petri_interfaces__action__Calibrate_Result * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_Result__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'phase'
// already included above
// #include "rosidl_runtime_c/string.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_Feedback
{
  /// "laser", "xy", "z", "complete"
  rosidl_runtime_c__String phase;
  /// 0.0 – 1.0
  float progress;
} petri_interfaces__action__Calibrate_Feedback;

// Struct for a sequence of petri_interfaces__action__Calibrate_Feedback.
typedef struct petri_interfaces__action__Calibrate_Feedback__Sequence
{
  petri_interfaces__action__Calibrate_Feedback * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_Feedback__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'goal'
#include "petri_interfaces/action/detail/calibrate__struct.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
  petri_interfaces__action__Calibrate_Goal goal;
} petri_interfaces__action__Calibrate_SendGoal_Request;

// Struct for a sequence of petri_interfaces__action__Calibrate_SendGoal_Request.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Request__Sequence
{
  petri_interfaces__action__Calibrate_SendGoal_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_SendGoal_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Response
{
  bool accepted;
  builtin_interfaces__msg__Time stamp;
} petri_interfaces__action__Calibrate_SendGoal_Response;

// Struct for a sequence of petri_interfaces__action__Calibrate_SendGoal_Response.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Response__Sequence
{
  petri_interfaces__action__Calibrate_SendGoal_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_SendGoal_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__action__Calibrate_SendGoal_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__action__Calibrate_SendGoal_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__action__Calibrate_SendGoal_Request__Sequence request;
  petri_interfaces__action__Calibrate_SendGoal_Response__Sequence response;
} petri_interfaces__action__Calibrate_SendGoal_Event;

// Struct for a sequence of petri_interfaces__action__Calibrate_SendGoal_Event.
typedef struct petri_interfaces__action__Calibrate_SendGoal_Event__Sequence
{
  petri_interfaces__action__Calibrate_SendGoal_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_SendGoal_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_GetResult_Request
{
  unique_identifier_msgs__msg__UUID goal_id;
} petri_interfaces__action__Calibrate_GetResult_Request;

// Struct for a sequence of petri_interfaces__action__Calibrate_GetResult_Request.
typedef struct petri_interfaces__action__Calibrate_GetResult_Request__Sequence
{
  petri_interfaces__action__Calibrate_GetResult_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_GetResult_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'result'
// already included above
// #include "petri_interfaces/action/detail/calibrate__struct.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_GetResult_Response
{
  int8_t status;
  petri_interfaces__action__Calibrate_Result result;
} petri_interfaces__action__Calibrate_GetResult_Response;

// Struct for a sequence of petri_interfaces__action__Calibrate_GetResult_Response.
typedef struct petri_interfaces__action__Calibrate_GetResult_Response__Sequence
{
  petri_interfaces__action__Calibrate_GetResult_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_GetResult_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  petri_interfaces__action__Calibrate_GetResult_Event__request__MAX_SIZE = 1
};
// response
enum
{
  petri_interfaces__action__Calibrate_GetResult_Event__response__MAX_SIZE = 1
};

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_GetResult_Event
{
  service_msgs__msg__ServiceEventInfo info;
  petri_interfaces__action__Calibrate_GetResult_Request__Sequence request;
  petri_interfaces__action__Calibrate_GetResult_Response__Sequence response;
} petri_interfaces__action__Calibrate_GetResult_Event;

// Struct for a sequence of petri_interfaces__action__Calibrate_GetResult_Event.
typedef struct petri_interfaces__action__Calibrate_GetResult_Event__Sequence
{
  petri_interfaces__action__Calibrate_GetResult_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_GetResult_Event__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.h"
// Member 'feedback'
// already included above
// #include "petri_interfaces/action/detail/calibrate__struct.h"

/// Struct defined in action/Calibrate in the package petri_interfaces.
typedef struct petri_interfaces__action__Calibrate_FeedbackMessage
{
  unique_identifier_msgs__msg__UUID goal_id;
  petri_interfaces__action__Calibrate_Feedback feedback;
} petri_interfaces__action__Calibrate_FeedbackMessage;

// Struct for a sequence of petri_interfaces__action__Calibrate_FeedbackMessage.
typedef struct petri_interfaces__action__Calibrate_FeedbackMessage__Sequence
{
  petri_interfaces__action__Calibrate_FeedbackMessage * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} petri_interfaces__action__Calibrate_FeedbackMessage__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_H_
