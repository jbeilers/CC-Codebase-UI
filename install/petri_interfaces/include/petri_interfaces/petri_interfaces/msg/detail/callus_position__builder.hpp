// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_position.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__BUILDER_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/msg/detail/callus_position__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace msg
{

namespace builder
{

class Init_CallusPosition_y_mm
{
public:
  explicit Init_CallusPosition_y_mm(::petri_interfaces::msg::CallusPosition & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::msg::CallusPosition y_mm(::petri_interfaces::msg::CallusPosition::_y_mm_type arg)
  {
    msg_.y_mm = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::msg::CallusPosition msg_;
};

class Init_CallusPosition_x_mm
{
public:
  Init_CallusPosition_x_mm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CallusPosition_y_mm x_mm(::petri_interfaces::msg::CallusPosition::_x_mm_type arg)
  {
    msg_.x_mm = std::move(arg);
    return Init_CallusPosition_y_mm(msg_);
  }

private:
  ::petri_interfaces::msg::CallusPosition msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::msg::CallusPosition>()
{
  return petri_interfaces::msg::builder::Init_CallusPosition_x_mm();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__BUILDER_HPP_
