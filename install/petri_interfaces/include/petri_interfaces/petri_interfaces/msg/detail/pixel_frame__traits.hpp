// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/pixel_frame.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__TRAITS_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/msg/detail/pixel_frame__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace petri_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const PixelFrame & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: gantry_y_mm
  {
    out << "gantry_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_y_mm, out);
    out << ", ";
  }

  // member: pixels
  {
    if (msg.pixels.size() == 0) {
      out << "pixels: []";
    } else {
      out << "pixels: [";
      size_t pending_items = msg.pixels.size();
      for (auto item : msg.pixels) {
        rosidl_generator_traits::value_to_yaml(item, out);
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
  const PixelFrame & msg,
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

  // member: gantry_y_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "gantry_y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.gantry_y_mm, out);
    out << "\n";
  }

  // member: pixels
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.pixels.size() == 0) {
      out << "pixels: []\n";
    } else {
      out << "pixels:\n";
      for (auto item : msg.pixels) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const PixelFrame & msg, bool use_flow_style = false)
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
  const petri_interfaces::msg::PixelFrame & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::msg::PixelFrame & msg)
{
  return petri_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::msg::PixelFrame>()
{
  return "petri_interfaces::msg::PixelFrame";
}

template<>
inline const char * name<petri_interfaces::msg::PixelFrame>()
{
  return "petri_interfaces/msg/PixelFrame";
}

template<>
struct has_fixed_size<petri_interfaces::msg::PixelFrame>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<petri_interfaces::msg::PixelFrame>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<petri_interfaces::msg::PixelFrame>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__TRAITS_HPP_
