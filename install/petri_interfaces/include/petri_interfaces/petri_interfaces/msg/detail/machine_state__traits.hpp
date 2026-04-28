// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/machine_state.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__TRAITS_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/msg/detail/machine_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace petri_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const MachineState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: status
  {
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << ", ";
  }

  // member: gantry_x_mm
  {
    out << "gantry_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_x_mm, out);
    out << ", ";
  }

  // member: gantry_y_mm
  {
    out << "gantry_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_y_mm, out);
    out << ", ";
  }

  // member: gantry_vx_mm_s
  {
    out << "gantry_vx_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_vx_mm_s, out);
    out << ", ";
  }

  // member: gantry_vy_mm_s
  {
    out << "gantry_vy_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_vy_mm_s, out);
    out << ", ";
  }

  // member: gantry_homed
  {
    out << "gantry_homed: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_homed, out);
    out << ", ";
  }

  // member: gantry_moving
  {
    out << "gantry_moving: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_moving, out);
    out << ", ";
  }

  // member: screw_pos_mm
  {
    if (msg.screw_pos_mm.size() == 0) {
      out << "screw_pos_mm: []";
    } else {
      out << "screw_pos_mm: [";
      size_t pending_items = msg.screw_pos_mm.size();
      for (auto item : msg.screw_pos_mm) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: switch_x
  {
    out << "switch_x: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_x, out);
    out << ", ";
  }

  // member: switch_y
  {
    out << "switch_y: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_y, out);
    out << ", ";
  }

  // member: switch_z
  {
    out << "switch_z: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_z, out);
    out << ", ";
  }

  // member: teensy_connected
  {
    out << "teensy_connected: ";
    rosidl_generator_traits::value_to_yaml(msg.teensy_connected, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const MachineState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "status: ";
    rosidl_generator_traits::value_to_yaml(msg.status, out);
    out << "\n";
  }

  // member: gantry_x_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_x_mm, out);
    out << "\n";
  }

  // member: gantry_y_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_y_mm, out);
    out << "\n";
  }

  // member: gantry_vx_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_vx_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_vx_mm_s, out);
    out << "\n";
  }

  // member: gantry_vy_mm_s
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_vy_mm_s: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_vy_mm_s, out);
    out << "\n";
  }

  // member: gantry_homed
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_homed: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_homed, out);
    out << "\n";
  }

  // member: gantry_moving
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_moving: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_moving, out);
    out << "\n";
  }

  // member: screw_pos_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.screw_pos_mm.size() == 0) {
      out << "screw_pos_mm: []\n";
    } else {
      out << "screw_pos_mm:\n";
      for (auto item : msg.screw_pos_mm) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: switch_x
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "switch_x: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_x, out);
    out << "\n";
  }

  // member: switch_y
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "switch_y: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_y, out);
    out << "\n";
  }

  // member: switch_z
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "switch_z: ";
    rosidl_generator_traits::value_to_yaml(msg.switch_z, out);
    out << "\n";
  }

  // member: teensy_connected
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "teensy_connected: ";
    rosidl_generator_traits::value_to_yaml(msg.teensy_connected, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const MachineState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace petri_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use petri_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const petri_interfaces::msg::MachineState & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::msg::MachineState & msg)
{
  return petri_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::msg::MachineState>()
{
  return "petri_interfaces::msg::MachineState";
}

template<>
inline const char * name<petri_interfaces::msg::MachineState>()
{
  return "petri_interfaces/msg/MachineState";
}

template<>
struct has_fixed_size<petri_interfaces::msg::MachineState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<petri_interfaces::msg::MachineState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<petri_interfaces::msg::MachineState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__TRAITS_HPP_
