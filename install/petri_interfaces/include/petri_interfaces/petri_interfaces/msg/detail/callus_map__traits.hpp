// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_map.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__TRAITS_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/msg/detail/callus_map__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"
// Member 'calluses'
#include "petri_interfaces/msg/detail/callus_position__traits.hpp"

namespace petri_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const CallusMap & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: calluses
  {
    if (msg.calluses.size() == 0) {
      out << "calluses: []";
    } else {
      out << "calluses: [";
      size_t pending_items = msg.calluses.size();
      for (auto item : msg.calluses) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: dish_center_x_mm
  {
    out << "dish_center_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_center_x_mm, out);
    out << ", ";
  }

  // member: dish_center_y_mm
  {
    out << "dish_center_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_center_y_mm, out);
    out << ", ";
  }

  // member: dish_radius_mm
  {
    out << "dish_radius_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_radius_mm, out);
    out << ", ";
  }

  // member: dish_valid
  {
    out << "dish_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_valid, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CallusMap & msg,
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

  // member: calluses
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.calluses.size() == 0) {
      out << "calluses: []\n";
    } else {
      out << "calluses:\n";
      for (auto item : msg.calluses) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: dish_center_x_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dish_center_x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_center_x_mm, out);
    out << "\n";
  }

  // member: dish_center_y_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dish_center_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_center_y_mm, out);
    out << "\n";
  }

  // member: dish_radius_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dish_radius_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_radius_mm, out);
    out << "\n";
  }

  // member: dish_valid
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "dish_valid: ";
    rosidl_generator_traits::value_to_yaml(msg.dish_valid, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CallusMap & msg, bool use_flow_style = false)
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
  const petri_interfaces::msg::CallusMap & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::msg::CallusMap & msg)
{
  return petri_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::msg::CallusMap>()
{
  return "petri_interfaces::msg::CallusMap";
}

template<>
inline const char * name<petri_interfaces::msg::CallusMap>()
{
  return "petri_interfaces/msg/CallusMap";
}

template<>
struct has_fixed_size<petri_interfaces::msg::CallusMap>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<petri_interfaces::msg::CallusMap>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<petri_interfaces::msg::CallusMap>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__TRAITS_HPP_
