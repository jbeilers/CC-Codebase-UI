// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/machine_state.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__BUILDER_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/msg/detail/machine_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace msg
{

namespace builder
{

class Init_MachineState_teensy_connected
{
public:
  explicit Init_MachineState_teensy_connected(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::msg::MachineState teensy_connected(::petri_interfaces::msg::MachineState::_teensy_connected_type arg)
  {
    msg_.teensy_connected = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_switch_z
{
public:
  explicit Init_MachineState_switch_z(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_teensy_connected switch_z(::petri_interfaces::msg::MachineState::_switch_z_type arg)
  {
    msg_.switch_z = std::move(arg);
    return Init_MachineState_teensy_connected(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_switch_y
{
public:
  explicit Init_MachineState_switch_y(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_switch_z switch_y(::petri_interfaces::msg::MachineState::_switch_y_type arg)
  {
    msg_.switch_y = std::move(arg);
    return Init_MachineState_switch_z(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_switch_x
{
public:
  explicit Init_MachineState_switch_x(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_switch_y switch_x(::petri_interfaces::msg::MachineState::_switch_x_type arg)
  {
    msg_.switch_x = std::move(arg);
    return Init_MachineState_switch_y(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_screw_pos_mm
{
public:
  explicit Init_MachineState_screw_pos_mm(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_switch_x screw_pos_mm(::petri_interfaces::msg::MachineState::_screw_pos_mm_type arg)
  {
    msg_.screw_pos_mm = std::move(arg);
    return Init_MachineState_switch_x(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_moving
{
public:
  explicit Init_MachineState_gantry_moving(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_screw_pos_mm gantry_moving(::petri_interfaces::msg::MachineState::_gantry_moving_type arg)
  {
    msg_.gantry_moving = std::move(arg);
    return Init_MachineState_screw_pos_mm(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_homed
{
public:
  explicit Init_MachineState_gantry_homed(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_moving gantry_homed(::petri_interfaces::msg::MachineState::_gantry_homed_type arg)
  {
    msg_.gantry_homed = std::move(arg);
    return Init_MachineState_gantry_moving(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_vy_mm_s
{
public:
  explicit Init_MachineState_gantry_vy_mm_s(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_homed gantry_vy_mm_s(::petri_interfaces::msg::MachineState::_gantry_vy_mm_s_type arg)
  {
    msg_.gantry_vy_mm_s = std::move(arg);
    return Init_MachineState_gantry_homed(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_vx_mm_s
{
public:
  explicit Init_MachineState_gantry_vx_mm_s(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_vy_mm_s gantry_vx_mm_s(::petri_interfaces::msg::MachineState::_gantry_vx_mm_s_type arg)
  {
    msg_.gantry_vx_mm_s = std::move(arg);
    return Init_MachineState_gantry_vy_mm_s(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_y_mm
{
public:
  explicit Init_MachineState_gantry_y_mm(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_vx_mm_s gantry_y_mm(::petri_interfaces::msg::MachineState::_gantry_y_mm_type arg)
  {
    msg_.gantry_y_mm = std::move(arg);
    return Init_MachineState_gantry_vx_mm_s(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_gantry_x_mm
{
public:
  explicit Init_MachineState_gantry_x_mm(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_y_mm gantry_x_mm(::petri_interfaces::msg::MachineState::_gantry_x_mm_type arg)
  {
    msg_.gantry_x_mm = std::move(arg);
    return Init_MachineState_gantry_y_mm(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_status
{
public:
  explicit Init_MachineState_status(::petri_interfaces::msg::MachineState & msg)
  : msg_(msg)
  {}
  Init_MachineState_gantry_x_mm status(::petri_interfaces::msg::MachineState::_status_type arg)
  {
    msg_.status = std::move(arg);
    return Init_MachineState_gantry_x_mm(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

class Init_MachineState_header
{
public:
  Init_MachineState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MachineState_status header(::petri_interfaces::msg::MachineState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_MachineState_status(msg_);
  }

private:
  ::petri_interfaces::msg::MachineState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::msg::MachineState>()
{
  return petri_interfaces::msg::builder::Init_MachineState_header();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__BUILDER_HPP_
