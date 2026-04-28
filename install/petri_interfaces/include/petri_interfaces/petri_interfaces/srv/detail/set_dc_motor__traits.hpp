// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:srv/SetDCMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/set_dc_motor.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__TRAITS_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/srv/detail/set_dc_motor__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace petri_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetDCMotor_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: motor_id
  {
    out << "motor_id: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_id, out);
    out << ", ";
  }

  // member: speed_pct
  {
    out << "speed_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_pct, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetDCMotor_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: motor_id
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "motor_id: ";
    rosidl_generator_traits::value_to_yaml(msg.motor_id, out);
    out << "\n";
  }

  // member: speed_pct
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "speed_pct: ";
    rosidl_generator_traits::value_to_yaml(msg.speed_pct, out);
    out << "\n";
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetDCMotor_Request & msg, bool use_flow_style = false)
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
  const petri_interfaces::srv::SetDCMotor_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::SetDCMotor_Request & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::SetDCMotor_Request>()
{
  return "petri_interfaces::srv::SetDCMotor_Request";
}

template<>
inline const char * name<petri_interfaces::srv::SetDCMotor_Request>()
{
  return "petri_interfaces/srv/SetDCMotor_Request";
}

template<>
struct has_fixed_size<petri_interfaces::srv::SetDCMotor_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::srv::SetDCMotor_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::srv::SetDCMotor_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace petri_interfaces
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetDCMotor_Response & msg,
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
  const SetDCMotor_Response & msg,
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

inline std::string to_yaml(const SetDCMotor_Response & msg, bool use_flow_style = false)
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
  const petri_interfaces::srv::SetDCMotor_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::SetDCMotor_Response & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::SetDCMotor_Response>()
{
  return "petri_interfaces::srv::SetDCMotor_Response";
}

template<>
inline const char * name<petri_interfaces::srv::SetDCMotor_Response>()
{
  return "petri_interfaces/srv/SetDCMotor_Response";
}

template<>
struct has_fixed_size<petri_interfaces::srv::SetDCMotor_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::srv::SetDCMotor_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::srv::SetDCMotor_Response>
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
  const SetDCMotor_Event & msg,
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
  const SetDCMotor_Event & msg,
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

inline std::string to_yaml(const SetDCMotor_Event & msg, bool use_flow_style = false)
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
  const petri_interfaces::srv::SetDCMotor_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::srv::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::srv::SetDCMotor_Event & msg)
{
  return petri_interfaces::srv::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::srv::SetDCMotor_Event>()
{
  return "petri_interfaces::srv::SetDCMotor_Event";
}

template<>
inline const char * name<petri_interfaces::srv::SetDCMotor_Event>()
{
  return "petri_interfaces/srv/SetDCMotor_Event";
}

template<>
struct has_fixed_size<petri_interfaces::srv::SetDCMotor_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::srv::SetDCMotor_Event>
  : std::integral_constant<bool, has_bounded_size<petri_interfaces::srv::SetDCMotor_Request>::value && has_bounded_size<petri_interfaces::srv::SetDCMotor_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<petri_interfaces::srv::SetDCMotor_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<petri_interfaces::srv::SetDCMotor>()
{
  return "petri_interfaces::srv::SetDCMotor";
}

template<>
inline const char * name<petri_interfaces::srv::SetDCMotor>()
{
  return "petri_interfaces/srv/SetDCMotor";
}

template<>
struct has_fixed_size<petri_interfaces::srv::SetDCMotor>
  : std::integral_constant<
    bool,
    has_fixed_size<petri_interfaces::srv::SetDCMotor_Request>::value &&
    has_fixed_size<petri_interfaces::srv::SetDCMotor_Response>::value
  >
{
};

template<>
struct has_bounded_size<petri_interfaces::srv::SetDCMotor>
  : std::integral_constant<
    bool,
    has_bounded_size<petri_interfaces::srv::SetDCMotor_Request>::value &&
    has_bounded_size<petri_interfaces::srv::SetDCMotor_Response>::value
  >
{
};

template<>
struct is_service<petri_interfaces::srv::SetDCMotor>
  : std::true_type
{
};

template<>
struct is_service_request<petri_interfaces::srv::SetDCMotor_Request>
  : std::true_type
{
};

template<>
struct is_service_response<petri_interfaces::srv::SetDCMotor_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__TRAITS_HPP_
