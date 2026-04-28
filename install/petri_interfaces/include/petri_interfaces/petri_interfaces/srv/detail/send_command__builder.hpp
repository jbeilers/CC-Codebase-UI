// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/SendCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/send_command.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/send_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SendCommand_Request_count
{
public:
  explicit Init_SendCommand_Request_count(::petri_interfaces::srv::SendCommand_Request & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SendCommand_Request count(::petri_interfaces::srv::SendCommand_Request::_count_type arg)
  {
    msg_.count = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Request msg_;
};

class Init_SendCommand_Request_y
{
public:
  explicit Init_SendCommand_Request_y(::petri_interfaces::srv::SendCommand_Request & msg)
  : msg_(msg)
  {}
  Init_SendCommand_Request_count y(::petri_interfaces::srv::SendCommand_Request::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_SendCommand_Request_count(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Request msg_;
};

class Init_SendCommand_Request_x
{
public:
  explicit Init_SendCommand_Request_x(::petri_interfaces::srv::SendCommand_Request & msg)
  : msg_(msg)
  {}
  Init_SendCommand_Request_y x(::petri_interfaces::srv::SendCommand_Request::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_SendCommand_Request_y(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Request msg_;
};

class Init_SendCommand_Request_cmd
{
public:
  Init_SendCommand_Request_cmd()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SendCommand_Request_x cmd(::petri_interfaces::srv::SendCommand_Request::_cmd_type arg)
  {
    msg_.cmd = std::move(arg);
    return Init_SendCommand_Request_x(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SendCommand_Request>()
{
  return petri_interfaces::srv::builder::Init_SendCommand_Request_cmd();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SendCommand_Response_response
{
public:
  explicit Init_SendCommand_Response_response(::petri_interfaces::srv::SendCommand_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SendCommand_Response response(::petri_interfaces::srv::SendCommand_Response::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Response msg_;
};

class Init_SendCommand_Response_success
{
public:
  Init_SendCommand_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SendCommand_Response_response success(::petri_interfaces::srv::SendCommand_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SendCommand_Response_response(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SendCommand_Response>()
{
  return petri_interfaces::srv::builder::Init_SendCommand_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_SendCommand_Event_response
{
public:
  explicit Init_SendCommand_Event_response(::petri_interfaces::srv::SendCommand_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::SendCommand_Event response(::petri_interfaces::srv::SendCommand_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Event msg_;
};

class Init_SendCommand_Event_request
{
public:
  explicit Init_SendCommand_Event_request(::petri_interfaces::srv::SendCommand_Event & msg)
  : msg_(msg)
  {}
  Init_SendCommand_Event_response request(::petri_interfaces::srv::SendCommand_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SendCommand_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Event msg_;
};

class Init_SendCommand_Event_info
{
public:
  Init_SendCommand_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SendCommand_Event_request info(::petri_interfaces::srv::SendCommand_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SendCommand_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::SendCommand_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::SendCommand_Event>()
{
  return petri_interfaces::srv::builder::Init_SendCommand_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__BUILDER_HPP_
