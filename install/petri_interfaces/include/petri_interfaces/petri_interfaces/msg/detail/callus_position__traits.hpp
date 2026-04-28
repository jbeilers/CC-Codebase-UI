// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_position.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__TRAITS_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "petri_interfaces/msg/detail/callus_position__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace petri_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const CallusPosition & msg,
  std::ostream & out)
{
  out << "{";
  // member: x_mm
  {
    out << "x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.x_mm, out);
    out << ", ";
  }

  // member: y_mm
  {
    out << "y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.y_mm, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const CallusPosition & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: x_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "x_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.x_mm, out);
    out << "\n";
  }

  // member: y_mm
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "y_mm: ";
    rosidl_generator_traits::value_to_yaml(msg.y_mm, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const CallusPosition & msg, bool use_flow_style = false)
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
  const petri_interfaces::msg::CallusPosition & msg,
  std::ostream & out, size_t indentation = 0)
{
  petri_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use petri_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const petri_interfaces::msg::CallusPosition & msg)
{
  return petri_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<petri_interfaces::msg::CallusPosition>()
{
  return "petri_interfaces::msg::CallusPosition";
}

template<>
inline const char * name<petri_interfaces::msg::CallusPosition>()
{
  return "petri_interfaces/msg/CallusPosition";
}

template<>
struct has_fixed_size<petri_interfaces::msg::CallusPosition>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<petri_interfaces::msg::CallusPosition>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<petri_interfaces::msg::CallusPosition>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__TRAITS_HPP_
