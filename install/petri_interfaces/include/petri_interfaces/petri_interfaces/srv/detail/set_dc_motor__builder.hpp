// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/SetDCMotor.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/set_dc_motor.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/set_dc_motor__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetDCMotor_Request_mode
{
public:
  explicit Init_SetDCMotor_Request_mode(::petri_interfaces::srv::SetDCMotor_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetDCMotor_Request mode(::petri_interfaces::srv::SetDCMotor_Request::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Request msg_;
};

class Init_SetDCMotor_Request_speed_pct
{
public:
  explicit Init_SetDCMotor_Request_speed_pct(::petri_interfaces::srv::SetDCMotor_Request & msg)
  : msg_(msg)
  {}
  Init_SetDCMotor_Request_mode speed_pct(::petri_interfaces::srv::SetDCMotor_Request::_speed_pct_type arg)
  {
    msg_.speed_pct = std::move(arg);
    return Init_SetDCMotor_Request_mode(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Request msg_;
};

class Init_SetDCMotor_Request_motor_id
{
public:
  Init_SetDCMotor_Request_motor_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDCMotor_Request_speed_pct motor_id(::petri_interfaces::srv::SetDCMotor_Request::_motor_id_type arg)
  {
    msg_.motor_id = std::move(arg);
    return Init_SetDCMotor_Request_speed_pct(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetDCMotor_Request>()
{
  return petri_interfaces::srv::builder::Init_SetDCMotor_Request_motor_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetDCMotor_Response_message
{
public:
  explicit Init_SetDCMotor_Response_message(::petri_interfaces::srv::SetDCMotor_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetDCMotor_Response message(::petri_interfaces::srv::SetDCMotor_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Response msg_;
};

class Init_SetDCMotor_Response_success
{
public:
  Init_SetDCMotor_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDCMotor_Response_message success(::petri_interfaces::srv::SetDCMotor_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetDCMotor_Response_message(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetDCMotor_Response>()
{
  return petri_interfaces::srv::builder::Init_SetDCMotor_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetDCMotor_Event_response
{
public:
  explicit Init_SetDCMotor_Event_response(::petri_interfaces::srv::SetDCMotor_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetDCMotor_Event response(::petri_interfaces::srv::SetDCMotor_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Event msg_;
};

class Init_SetDCMotor_Event_request
{
public:
  explicit Init_SetDCMotor_Event_request(::petri_interfaces::srv::SetDCMotor_Event & msg)
  : msg_(msg)
  {}
  Init_SetDCMotor_Event_response request(::petri_interfaces::srv::SetDCMotor_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetDCMotor_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Event msg_;
};

class Init_SetDCMotor_Event_info
{
public:
  Init_SetDCMotor_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetDCMotor_Event_request info(::petri_interfaces::srv::SetDCMotor_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetDCMotor_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::SetDCMotor_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetDCMotor_Event>()
{
  return petri_interfaces::srv::builder::Init_SetDCMotor_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__SET_DC_MOTOR__BUILDER_HPP_
