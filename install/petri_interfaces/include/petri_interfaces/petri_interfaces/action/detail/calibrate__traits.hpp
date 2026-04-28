// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:action/Calibrate.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/calibrate.hpp"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__TRAITS_HPP_
#define PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/action/detail/calibrate__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_Goal & msg,
  std::ostream & out)
{
  out << "{";
  // member: calibrate_laser
  {
    out << "calibrate_laser: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_laser, out);
    out << ", ";
  }

  // member: calibrate_xy
  {
    out << "calibrate_xy: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_xy, out);
    out << ", ";
  }

  // member: calibrate_z
  {
    out << "calibrate_z: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_z, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: calibrate_laser
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "calibrate_laser: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_laser, out);
    out << "\n";
  }

  // member: calibrate_xy
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "calibrate_xy: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_xy, out);
    out << "\n";
  }

  // member: calibrate_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "calibrate_z: ";
    rosidl_generator_traits::value_to_yaml(msg.calibrate_z, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_Goal & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_Goal & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_Goal & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_Goal>()
{
  return "petri_interfaces::action::Calibrate_Goal";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_Goal>()
{
  return "petri_interfaces/action/Calibrate_Goal";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_Goal>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_Goal>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_Result & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << ", ";
  }

  // member: laser_offset_mm
  {
    out << "laser_offset_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.laser_offset_mm, out);
    out << ", ";
  }

  // member: z_reference_mm
  {
    out << "z_reference_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.z_reference_mm, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }

  // member: laser_offset_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "laser_offset_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.laser_offset_mm, out);
    out << "\n";
  }

  // member: z_reference_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "z_reference_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.z_reference_mm, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_Result & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_Result & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_Result & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_Result>()
{
  return "petri_interfaces::action::Calibrate_Result";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_Result>()
{
  return "petri_interfaces/action/Calibrate_Result";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_Result>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_Result>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_Result>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_Feedback & msg,
  std::ostream & out)
{
  out << "{";
  // member: phase
  {
    out << "phase: ";
    rosidl_generator_traits::value_to_yaml(msg.phase, out);
    out << ", ";
  }

  // member: progress
  {
    out << "progress: ";
    rosidl_generator_traits::value_to_yaml(msg.progress, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: phase
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "phase: ";
    rosidl_generator_traits::value_to_yaml(msg.phase, out);
    out << "\n";
  }

  // member: progress
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "progress: ";
    rosidl_generator_traits::value_to_yaml(msg.progress, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_Feedback & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_Feedback & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_Feedback & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_Feedback>()
{
  return "petri_interfaces::action::Calibrate_Feedback";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_Feedback>()
{
  return "petri_interfaces/action/Calibrate_Feedback";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_Feedback>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_Feedback>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'goal'
#include "petri_interfaces/action/detail/calibrate__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_SendGoal_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: goal
  {
    out << "goal: ";
    to_flow_style_yaml(msg.goal, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: goal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal:\n";
    to_block_style_yaml(msg.goal, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_SendGoal_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_SendGoal_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_SendGoal_Request & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_SendGoal_Request>()
{
  return "petri_interfaces::action::Calibrate_SendGoal_Request";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_SendGoal_Request>()
{
  return "petri_interfaces/action/Calibrate_SendGoal_Request";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_SendGoal_Request>
  : std::integral_constant<bool, has_fixed_size<petri_interfaces::action::Calibrate_Goal>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Request>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::action::Calibrate_Goal>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_SendGoal_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_SendGoal_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: accepted
  {
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << ", ";
  }

  // member: stamp
  {
    out << "stamp: ";
    to_flow_style_yaml(msg.stamp, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: accepted
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "accepted: ";
    rosidl_generator_traits::value_to_yaml(msg.accepted, out);
    out << "\n";
  }

  // member: stamp
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "stamp:\n";
    to_block_style_yaml(msg.stamp, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_SendGoal_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_SendGoal_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_SendGoal_Response & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_SendGoal_Response>()
{
  return "petri_interfaces::action::Calibrate_SendGoal_Response";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_SendGoal_Response>()
{
  return "petri_interfaces/action/Calibrate_SendGoal_Response";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_SendGoal_Response>
  : std::integral_constant<bool, has_fixed_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Response>
  : std::integral_constant<bool, has_bounded_size<builtin_interfaces::msg::Time>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_SendGoal_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_SendGoal_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_SendGoal_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_SendGoal_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_SendGoal_Event & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_SendGoal_Event>()
{
  return "petri_interfaces::action::Calibrate_SendGoal_Event";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_SendGoal_Event>()
{
  return "petri_interfaces/action/Calibrate_SendGoal_Event";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_SendGoal_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Event>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Request>::value && has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_SendGoal_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_SendGoal>()
{
  return "petri_interfaces::action::Calibrate_SendGoal";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_SendGoal>()
{
  return "petri_interfaces/action/Calibrate_SendGoal";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_SendGoal>
  : std::integral_constant<
    bool,
    has_fixed_size<petri_interfaces::action::Calibrate_SendGoal_Request>::value &&
    has_fixed_size<petri_interfaces::action::Calibrate_SendGoal_Response>::value
  >
{
};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_SendGoal>
  : std::integral_constant<
    bool,
    has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Request>::value &&
    has_bounded_size<petri_interfaces::action::Calibrate_SendGoal_Response>::value
  >
{
};

template<>
struct is_service<petri_interfaces::action::Calibrate_SendGoal>
  : std::true_type
{
};

template<>
struct is_service_request<petri_interfaces::action::Calibrate_SendGoal_Request>
  : std::true_type
{
};

template<>
struct is_service_response<petri_interfaces::action::Calibrate_SendGoal_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_GetResult_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_GetResult_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_GetResult_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_GetResult_Request & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_GetResult_Request>()
{
  return "petri_interfaces::action::Calibrate_GetResult_Request";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_GetResult_Request>()
{
  return "petri_interfaces/action/Calibrate_GetResult_Request";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_GetResult_Request>
  : std::integral_constant<bool, has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Request>
  : std::integral_constant<bool, has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_GetResult_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'result'
// already included above
// #include "petri_interfaces/action/detail/calibrate__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_GetResult_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: result
  {
    out << "result: ";
    to_flow_style_yaml(msg.result, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: result
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "result:\n";
    to_block_style_yaml(msg.result, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_GetResult_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_GetResult_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_GetResult_Response & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_GetResult_Response>()
{
  return "petri_interfaces::action::Calibrate_GetResult_Response";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_GetResult_Response>()
{
  return "petri_interfaces/action/Calibrate_GetResult_Response";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_GetResult_Response>
  : std::integral_constant<bool, has_fixed_size<petri_interfaces::action::Calibrate_Result>::value> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Response>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::action::Calibrate_Result>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_GetResult_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_GetResult_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_GetResult_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_GetResult_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_GetResult_Event & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_GetResult_Event>()
{
  return "petri_interfaces::action::Calibrate_GetResult_Event";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_GetResult_Event>()
{
  return "petri_interfaces/action/Calibrate_GetResult_Event";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_GetResult_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Event>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Request>::value && has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_GetResult_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_GetResult>()
{
  return "petri_interfaces::action::Calibrate_GetResult";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_GetResult>()
{
  return "petri_interfaces/action/Calibrate_GetResult";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_GetResult>
  : std::integral_constant<
    bool,
    has_fixed_size<petri_interfaces::action::Calibrate_GetResult_Request>::value &&
    has_fixed_size<petri_interfaces::action::Calibrate_GetResult_Response>::value
  >
{
};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_GetResult>
  : std::integral_constant<
    bool,
    has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Request>::value &&
    has_bounded_size<petri_interfaces::action::Calibrate_GetResult_Response>::value
  >
{
};

template<>
struct is_service<petri_interfaces::action::Calibrate_GetResult>
  : std::true_type
{
};

template<>
struct is_service_request<petri_interfaces::action::Calibrate_GetResult_Request>
  : std::true_type
{
};

template<>
struct is_service_response<petri_interfaces::action::Calibrate_GetResult_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__traits.hpp"
// Member 'feedback'
// already included above
// #include "petri_interfaces/action/detail/calibrate__traits.hpp"

namespace petri_interfaces
{

namespace action
{

inline void to_flow_style_yaml(
  const Calibrate_FeedbackMessage & msg,
  std::ostream & out)
{
  out << "{";
  // member: goal_id
  {
    out << "goal_id: ";
    to_flow_style_yaml(msg.goal_id, out);
    out << ", ";
  }

  // member: feedback
  {
    out << "feedback: ";
    to_flow_style_yaml(msg.feedback, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const Calibrate_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: goal_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "goal_id:\n";
    to_block_style_yaml(msg.goal_id, out, indentation + 2);
  }

  // member: feedback
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "feedback:\n";
    to_block_style_yaml(msg.feedback, out, indentation + 2);
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const Calibrate_FeedbackMessage & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace action

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::action::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::action::Calibrate_FeedbackMessage & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::action::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::action::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::action::Calibrate_FeedbackMessage & msg)
{
  return petri_interfaces::action::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::action::Calibrate_FeedbackMessage>()
{
  return "petri_interfaces::action::Calibrate_FeedbackMessage";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate_FeedbackMessage>()
{
  return "petri_interfaces/action/Calibrate_FeedbackMessage";
}

template<>
struct has_fixed_size<petri_interfaces::action::Calibrate_FeedbackMessage>
  : std::integral_constant<bool, has_fixed_size<petri_interfaces::action::Calibrate_Feedback>::value && has_fixed_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct has_bounded_size<petri_interfaces::action::Calibrate_FeedbackMessage>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::action::Calibrate_Feedback>::value && has_bounded_size<unique_identifier_msgs::msg::UUID>::value> {};

template<>
struct is_message<petri_interfaces::action::Calibrate_FeedbackMessage>
  : std::true_type {};

}  // namespace rosidl_generator_traits


namespace rosidl_generator_traits
{

template<>
inline const char * data_type<petri_interfaces::action::Calibrate>()
{
  return "petri_interfaces::action::Calibrate";
}

template<>
inline const char * name<petri_interfaces::action::Calibrate>()
{
  return "petri_interfaces/action/Calibrate";
}

template<>
struct is_action<petri_interfaces::action::Calibrate>
  : std::true_type
{
};

template<>
struct is_action_goal<petri_interfaces::action::Calibrate_Goal>
  : std::true_type
{
};

template<>
struct is_action_result<petri_interfaces::action::Calibrate_Result>
  : std::true_type
{
};

template<>
struct is_action_feedback<petri_interfaces::action::Calibrate_Feedback>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits


#endif  // PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__TRAITS_HPP_
