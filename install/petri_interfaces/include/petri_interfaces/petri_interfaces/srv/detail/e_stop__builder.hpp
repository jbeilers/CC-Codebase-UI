// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:srv/EStop.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/e_stop.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__E_STOP__BUILDER_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__E_STOP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/srv/detail/e_stop__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_EStop_Request_trigger
{
public:
  Init_EStop_Request_trigger()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::petri_interfaces::srv::EStop_Request trigger(::petri_interfaces::srv::EStop_Request::_trigger_type arg)
  {
    msg_.trigger = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::EStop_Request>()
{
  return petri_interfaces::srv::builder::Init_EStop_Request_trigger();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_EStop_Response_message
{
public:
  explicit Init_EStop_Response_message(::petri_interfaces::srv::EStop_Response & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::EStop_Response message(::petri_interfaces::srv::EStop_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Response msg_;
};

class Init_EStop_Response_success
{
public:
  Init_EStop_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EStop_Response_message success(::petri_interfaces::srv::EStop_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_EStop_Response_message(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::EStop_Response>()
{
  return petri_interfaces::srv::builder::Init_EStop_Response_success();
}

}  // namespace petri_interfaces


namespace petri_interfaces
{

namespace srv
{

namespace builder
{

class Init_EStop_Event_response
{
public:
  explicit Init_EStop_Event_response(::petri_interfaces::srv::EStop_Event & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::srv::EStop_Event response(::petri_interfaces::srv::EStop_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Event msg_;
};

class Init_EStop_Event_request
{
public:
  explicit Init_EStop_Event_request(::petri_interfaces::srv::EStop_Event & msg)
  : msg_(msg)
  {}
  Init_EStop_Event_response request(::petri_interfaces::srv::EStop_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_EStop_Event_response(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Event msg_;
};

class Init_EStop_Event_info
{
public:
  Init_EStop_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_EStop_Event_request info(::petri_interfaces::srv::EStop_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_EStop_Event_request(msg_);
  }

private:
  ::petri_interfaces::srv::EStop_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::srv::EStop_Event>()
{
  return petri_interfaces::srv::builder::Init_EStop_Event_info();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__E_STOP__BUILDER_HPP_
