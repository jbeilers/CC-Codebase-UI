// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_map.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__BUILDER_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "petri_interfaces/msg/detail/callus_map__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace petri_interfaces
{

namespace msg
{

namespace builder
{

class Init_CallusMap_dish_valid
{
public:
  explicit Init_CallusMap_dish_valid(::petri_interfaces::msg::CallusMap & msg)
  : msg_(msg)
  {}
  ::petri_interfaces::msg::CallusMap dish_valid(::petri_interfaces::msg::CallusMap::_dish_valid_type arg)
  {
    msg_.dish_valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

class Init_CallusMap_dish_radius_mm
{
public:
  explicit Init_CallusMap_dish_radius_mm(::petri_interfaces::msg::CallusMap & msg)
  : msg_(msg)
  {}
  Init_CallusMap_dish_valid dish_radius_mm(::petri_interfaces::msg::CallusMap::_dish_radius_mm_type arg)
  {
    msg_.dish_radius_mm = std::move(arg);
    return Init_CallusMap_dish_valid(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

class Init_CallusMap_dish_center_y_mm
{
public:
  explicit Init_CallusMap_dish_center_y_mm(::petri_interfaces::msg::CallusMap & msg)
  : msg_(msg)
  {}
  Init_CallusMap_dish_radius_mm dish_center_y_mm(::petri_interfaces::msg::CallusMap::_dish_center_y_mm_type arg)
  {
    msg_.dish_center_y_mm = std::move(arg);
    return Init_CallusMap_dish_radius_mm(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

class Init_CallusMap_dish_center_x_mm
{
public:
  explicit Init_CallusMap_dish_center_x_mm(::petri_interfaces::msg::CallusMap & msg)
  : msg_(msg)
  {}
  Init_CallusMap_dish_center_y_mm dish_center_x_mm(::petri_interfaces::msg::CallusMap::_dish_center_x_mm_type arg)
  {
    msg_.dish_center_x_mm = std::move(arg);
    return Init_CallusMap_dish_center_y_mm(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

class Init_CallusMap_calluses
{
public:
  explicit Init_CallusMap_calluses(::petri_interfaces::msg::CallusMap & msg)
  : msg_(msg)
  {}
  Init_CallusMap_dish_center_x_mm calluses(::petri_interfaces::msg::CallusMap::_calluses_type arg)
  {
    msg_.calluses = std::move(arg);
    return Init_CallusMap_dish_center_x_mm(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

class Init_CallusMap_header
{
public:
  Init_CallusMap_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_CallusMap_calluses header(::petri_interfaces::msg::CallusMap::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_CallusMap_calluses(msg_);
  }

private:
  ::petri_interfaces::msg::CallusMap msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::petri_interfaces::msg::CallusMap>()
{
  return petri_interfaces::msg::builder::Init_CallusMap_header();
}

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__BUILDER_HPP_
