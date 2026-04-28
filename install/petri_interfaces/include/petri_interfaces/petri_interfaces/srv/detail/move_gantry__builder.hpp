// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/MoveGantry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_gantry.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/move_gantry__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveGantry_Request_timeout_s
{
public:
  explicit Init_MoveGantry_Request_timeout_s(::petri_interfaces::srv::MoveGantry_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveGantry_Request timeout_s(::petri_interfaces::srv::MoveGantry_Request::_timeout_s_type arg)
  {
    msg_.timeout_s = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Request msg_;
};

class Init_MoveGantry_Request_y_mm
{
public:
  explicit Init_MoveGantry_Request_y_mm(::petri_interfaces::srv::MoveGantry_Request & msg)
  : msg_(msg)
  {}
  Init_MoveGantry_Request_timeout_s y_mm(::petri_interfaces::srv::MoveGantry_Request::_y_mm_type arg)
  {
    msg_.y_mm = std::move(arg);
    return Init_MoveGantry_Request_timeout_s(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Request msg_;
};

class Init_MoveGantry_Request_x_mm
{
public:
  Init_MoveGantry_Request_x_mm()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGantry_Request_y_mm x_mm(::petri_interfaces::srv::MoveGantry_Request::_x_mm_type arg)
  {
    msg_.x_mm = std::move(arg);
    return Init_MoveGantry_Request_y_mm(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveGantry_Request>()
{
  return petri_interfaces::srv::builder::Init_MoveGantry_Request_x_mm();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveGantry_Response_message
{
public:
  explicit Init_MoveGantry_Response_message(::petri_interfaces::srv::MoveGantry_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveGantry_Response message(::petri_interfaces::srv::MoveGantry_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Response msg_;
};

class Init_MoveGantry_Response_success
{
public:
  Init_MoveGantry_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGantry_Response_message success(::petri_interfaces::srv::MoveGantry_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveGantry_Response_message(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveGantry_Response>()
{
  return petri_interfaces::srv::builder::Init_MoveGantry_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveGantry_Event_response
{
public:
  explicit Init_MoveGantry_Event_response(::petri_interfaces::srv::MoveGantry_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveGantry_Event response(::petri_interfaces::srv::MoveGantry_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Event msg_;
};

class Init_MoveGantry_Event_request
{
public:
  explicit Init_MoveGantry_Event_request(::petri_interfaces::srv::MoveGantry_Event & msg)
  : msg_(msg)
  {}
  Init_MoveGantry_Event_response request(::petri_interfaces::srv::MoveGantry_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveGantry_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Event msg_;
};

class Init_MoveGantry_Event_info
{
public:
  Init_MoveGantry_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveGantry_Event_request info(::petri_interfaces::srv::MoveGantry_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveGantry_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::MoveGantry_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveGantry_Event>()
{
  return petri_interfaces::srv::builder::Init_MoveGantry_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__BUILDER_HPP_
