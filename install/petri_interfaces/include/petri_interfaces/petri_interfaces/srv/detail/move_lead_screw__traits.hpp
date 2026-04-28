// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_lead_screw.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__TRAITS_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/srv/detail/move_lead_screw__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace petri_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const MoveLeadScrew_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: screw_id
  {
    out << "screw_id: ";
    rosidl_generator_traits::value_to_yaml(msg.screw_id, out);
    out << ", ";
  }

  // member: dist_mm
  {
    out << "dist_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dist_mm, out);
    out << ", ";
  }

  // member: speed_mm_s
  {
    out << "speed_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_mm_s, out);
    out << ", ";
  }

  // member: direction_up
  {
    out << "direction_up: ";
    rosidl_generator_traits::value_to_yaml(msg.direction_up, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveLeadScrew_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: screw_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "screw_id: ";
    rosidl_generator_traits::value_to_yaml(msg.screw_id, out);
    out << "\n";
  }

  // member: dist_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dist_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dist_mm, out);
    out << "\n";
  }

  // member: speed_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_mm_s, out);
    out << "\n";
  }

  // member: direction_up
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "direction_up: ";
    rosidl_generator_traits::value_to_yaml(msg.direction_up, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveLeadScrew_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::srv::MoveLeadScrew_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::MoveLeadScrew_Request & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::MoveLeadScrew_Request>()
{
  return "petri_interfaces::srv::MoveLeadScrew_Request";
}

template<>
inline const char * name<petri_interfaces::srv::MoveLeadScrew_Request>()
{
  return "petri_interfaces/srv/MoveLeadScrew_Request";
}

template<>
struct has_fixed_size<petri_interfaces::srv::MoveLeadScrew_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<petri_interfaces::srv::MoveLeadScrew_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace petri_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const MoveLeadScrew_Response & msg,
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
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MoveLeadScrew_Response & msg,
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
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MoveLeadScrew_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::srv::MoveLeadScrew_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::MoveLeadScrew_Response & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::MoveLeadScrew_Response>()
{
  return "petri_interfaces::srv::MoveLeadScrew_Response";
}

template<>
inline const char * name<petri_interfaces::srv::MoveLeadScrew_Response>()
{
  return "petri_interfaces/srv/MoveLeadScrew_Response";
}

template<>
struct has_fixed_size<petri_interfaces::srv::MoveLeadScrew_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::srv::MoveLeadScrew_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace petri_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const MoveLeadScrew_Event & msg,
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
  const MoveLeadScrew_Event & msg,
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

inline std::string to_yaml(const MoveLeadScrew_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::srv::MoveLeadScrew_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::MoveLeadScrew_Event & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::MoveLeadScrew_Event>()
{
  return "petri_interfaces::srv::MoveLeadScrew_Event";
}

template<>
inline const char * name<petri_interfaces::srv::MoveLeadScrew_Event>()
{
  return "petri_interfaces/srv/MoveLeadScrew_Event";
}

template<>
struct has_fixed_size<petri_interfaces::srv::MoveLeadScrew_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Event>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Request>::value && has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<petri_interfaces::srv::MoveLeadScrew_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<petri_interfaces::srv::MoveLeadScrew>()
{
  return "petri_interfaces::srv::MoveLeadScrew";
}

template<>
inline const char * name<petri_interfaces::srv::MoveLeadScrew>()
{
  return "petri_interfaces/srv/MoveLeadScrew";
}

template<>
struct has_fixed_size<petri_interfaces::srv::MoveLeadScrew>
  : std::integral_constant<
    bool,
    has_fixed_size<petri_interfaces::srv::MoveLeadScrew_Request>::value &&
    has_fixed_size<petri_interfaces::srv::MoveLeadScrew_Response>::value
  >
{
};

template<>
struct has_bounded_size<petri_interfaces::srv::MoveLeadScrew>
  : std::integral_constant<
    bool,
    has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Request>::value &&
    has_bounded_size<petri_interfaces::srv::MoveLeadScrew_Response>::value
  >
{
};

template<>
struct is_service<petri_interfaces::srv::MoveLeadScrew>
  : std::true_type
{
};

template<>
struct is_service_request<petri_interfaces::srv::MoveLeadScrew_Request>
  : std::true_type
{
};

template<>
struct is_service_response<petri_interfaces::srv::MoveLeadScrew_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__TRAITS_HPP_
