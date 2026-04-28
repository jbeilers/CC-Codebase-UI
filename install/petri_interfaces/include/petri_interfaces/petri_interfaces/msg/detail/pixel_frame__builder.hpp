// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/pixel_frame.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__BUILDER_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/msg/detail/pixel_frame__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace msg
{

namespace builder
{

class Init_PixelFrame_pixels
{
public:
  explicit Init_PixelFrame_pixels(::petri_interfaces::msg::PixelFrame & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::msg::PixelFrame pixels(::petri_interfaces::msg::PixelFrame::_pixels_type arg)
  {
    msg_.pixels = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::msg::PixelFrame msg_;
};

class Init_PixelFrame_gantry_y_mm
{
public:
  explicit Init_PixelFrame_gantry_y_mm(::petri_interfaces::msg::PixelFrame & msg)
  : msg_(msg)
  {}
  Init_PixelFrame_pixels gantry_y_mm(::petri_interfaces::msg::PixelFrame::_gantry_y_mm_type arg)
  {
    msg_.gantry_y_mm = std::move(arg);
    return Init_PixelFrame_pixels(msg_);
  }

private:
  ::petri_interfaces::msg::PixelFrame msg_;
};

class Init_PixelFrame_header
{
public:
  Init_PixelFrame_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_PixelFrame_gantry_y_mm header(::petri_interfaces::msg::PixelFrame::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_PixelFrame_gantry_y_mm(msg_);
  }

private:
  ::petri_interfaces::msg::PixelFrame msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::msg::PixelFrame>()
{
  return petri_interfaces::msg::builder::Init_PixelFrame_header();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__BUILDER_HPP_
