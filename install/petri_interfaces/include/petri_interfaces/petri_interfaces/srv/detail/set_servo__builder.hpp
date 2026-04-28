// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/SetServo.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/set_servo.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/set_servo__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetServo_Request_speed
{
public:
  explicit Init_SetServo_Request_speed(::petri_interfaces::srv::SetServo_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetServo_Request speed(::petri_interfaces::srv::SetServo_Request::_speed_type arg)
  {
    msg_.speed = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Request msg_;
};

class Init_SetServo_Request_angle_deg
{
public:
  explicit Init_SetServo_Request_angle_deg(::petri_interfaces::srv::SetServo_Request & msg)
  : msg_(msg)
  {}
  Init_SetServo_Request_speed angle_deg(::petri_interfaces::srv::SetServo_Request::_angle_deg_type arg)
  {
    msg_.angle_deg = std::move(arg);
    return Init_SetServo_Request_speed(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Request msg_;
};

class Init_SetServo_Request_servo_id
{
public:
  Init_SetServo_Request_servo_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetServo_Request_angle_deg servo_id(::petri_interfaces::srv::SetServo_Request::_servo_id_type arg)
  {
    msg_.servo_id = std::move(arg);
    return Init_SetServo_Request_angle_deg(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetServo_Request>()
{
  return petri_interfaces::srv::builder::Init_SetServo_Request_servo_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetServo_Response_message
{
public:
  explicit Init_SetServo_Response_message(::petri_interfaces::srv::SetServo_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetServo_Response message(::petri_interfaces::srv::SetServo_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Response msg_;
};

class Init_SetServo_Response_success
{
public:
  Init_SetServo_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetServo_Response_message success(::petri_interfaces::srv::SetServo_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetServo_Response_message(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetServo_Response>()
{
  return petri_interfaces::srv::builder::Init_SetServo_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SetServo_Event_response
{
public:
  explicit Init_SetServo_Event_response(::petri_interfaces::srv::SetServo_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SetServo_Event response(::petri_interfaces::srv::SetServo_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Event msg_;
};

class Init_SetServo_Event_request
{
public:
  explicit Init_SetServo_Event_request(::petri_interfaces::srv::SetServo_Event & msg)
  : msg_(msg)
  {}
  Init_SetServo_Event_response request(::petri_interfaces::srv::SetServo_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetServo_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Event msg_;
};

class Init_SetServo_Event_info
{
public:
  Init_SetServo_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetServo_Event_request info(::petri_interfaces::srv::SetServo_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetServo_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::SetServo_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SetServo_Event>()
{
  return petri_interfaces::srv::builder::Init_SetServo_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__SET_SERVO__BUILDER_HPP_
