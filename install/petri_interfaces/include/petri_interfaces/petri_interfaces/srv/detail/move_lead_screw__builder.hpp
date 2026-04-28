// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_lead_screw.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/move_lead_screw__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveLeadScrew_Request_direction_up
{
public:
  explicit Init_MoveLeadScrew_Request_direction_up(::petri_interfaces::srv::MoveLeadScrew_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveLeadScrew_Request direction_up(::petri_interfaces::srv::MoveLeadScrew_Request::_direction_up_type arg)
  {
    msg_.direction_up = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Request msg_;
};

class Init_MoveLeadScrew_Request_speed_mm_s
{
public:
  explicit Init_MoveLeadScrew_Request_speed_mm_s(::petri_interfaces::srv::MoveLeadScrew_Request & msg)
  : msg_(msg)
  {}
  Init_MoveLeadScrew_Request_direction_up speed_mm_s(::petri_interfaces::srv::MoveLeadScrew_Request::_speed_mm_s_type arg)
  {
    msg_.speed_mm_s = std::move(arg);
    return Init_MoveLeadScrew_Request_direction_up(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Request msg_;
};

class Init_MoveLeadScrew_Request_dist_mm
{
public:
  explicit Init_MoveLeadScrew_Request_dist_mm(::petri_interfaces::srv::MoveLeadScrew_Request & msg)
  : msg_(msg)
  {}
  Init_MoveLeadScrew_Request_speed_mm_s dist_mm(::petri_interfaces::srv::MoveLeadScrew_Request::_dist_mm_type arg)
  {
    msg_.dist_mm = std::move(arg);
    return Init_MoveLeadScrew_Request_speed_mm_s(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Request msg_;
};

class Init_MoveLeadScrew_Request_screw_id
{
public:
  Init_MoveLeadScrew_Request_screw_id()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveLeadScrew_Request_dist_mm screw_id(::petri_interfaces::srv::MoveLeadScrew_Request::_screw_id_type arg)
  {
    msg_.screw_id = std::move(arg);
    return Init_MoveLeadScrew_Request_dist_mm(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveLeadScrew_Request>()
{
  return petri_interfaces::srv::builder::Init_MoveLeadScrew_Request_screw_id();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveLeadScrew_Response_message
{
public:
  explicit Init_MoveLeadScrew_Response_message(::petri_interfaces::srv::MoveLeadScrew_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveLeadScrew_Response message(::petri_interfaces::srv::MoveLeadScrew_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Response msg_;
};

class Init_MoveLeadScrew_Response_success
{
public:
  Init_MoveLeadScrew_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveLeadScrew_Response_message success(::petri_interfaces::srv::MoveLeadScrew_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_MoveLeadScrew_Response_message(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveLeadScrew_Response>()
{
  return petri_interfaces::srv::builder::Init_MoveLeadScrew_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_MoveLeadScrew_Event_response
{
public:
  explicit Init_MoveLeadScrew_Event_response(::petri_interfaces::srv::MoveLeadScrew_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::MoveLeadScrew_Event response(::petri_interfaces::srv::MoveLeadScrew_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Event msg_;
};

class Init_MoveLeadScrew_Event_request
{
public:
  explicit Init_MoveLeadScrew_Event_request(::petri_interfaces::srv::MoveLeadScrew_Event & msg)
  : msg_(msg)
  {}
  Init_MoveLeadScrew_Event_response request(::petri_interfaces::srv::MoveLeadScrew_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_MoveLeadScrew_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Event msg_;
};

class Init_MoveLeadScrew_Event_info
{
public:
  Init_MoveLeadScrew_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_MoveLeadScrew_Event_request info(::petri_interfaces::srv::MoveLeadScrew_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_MoveLeadScrew_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::MoveLeadScrew_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::MoveLeadScrew_Event>()
{
  return petri_interfaces::srv::builder::Init_MoveLeadScrew_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__BUILDER_HPP_
