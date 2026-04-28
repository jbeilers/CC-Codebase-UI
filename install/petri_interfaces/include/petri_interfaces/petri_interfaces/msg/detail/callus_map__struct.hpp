// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_map.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"
// Member 'calluses'
#include "petri_interfaces/msg/detail/callus_position__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__msg__CallusMap __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__msg__CallusMap __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CallusMap_
{
  using Type = CallusMap_<ContainerAllocator>;

  explicit CallusMap_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->dish_center_x_mm = 0.0f;
      this->dish_center_y_mm = 0.0f;
      this->dish_radius_mm = 0.0f;
      this->dish_valid = false;
    }
  }

  explicit CallusMap_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->dish_center_x_mm = 0.0f;
      this->dish_center_y_mm = 0.0f;
      this->dish_radius_mm = 0.0f;
      this->dish_valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _calluses_type =
    std::vector<petri_interfaces::msg::CallusPosition_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::msg::CallusPosition_<ContainerAllocator>>>;
  _calluses_type calluses;
  using _dish_center_x_mm_type =
    float;
  _dish_center_x_mm_type dish_center_x_mm;
  using _dish_center_y_mm_type =
    float;
  _dish_center_y_mm_type dish_center_y_mm;
  using _dish_radius_mm_type =
    float;
  _dish_radius_mm_type dish_radius_mm;
  using _dish_valid_type =
    bool;
  _dish_valid_type dish_valid;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__calluses(
    const std::vector<petri_interfaces::msg::CallusPosition_<ContainerAllocator>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::msg::CallusPosition_<ContainerAllocator>>> & _arg)
  {
    this->calluses = _arg;
    return *this;
  }
  Type & set__dish_center_x_mm(
    const float & _arg)
  {
    this->dish_center_x_mm = _arg;
    return *this;
  }
  Type & set__dish_center_y_mm(
    const float & _arg)
  {
    this->dish_center_y_mm = _arg;
    return *this;
  }
  Type & set__dish_radius_mm(
    const float & _arg)
  {
    this->dish_radius_mm = _arg;
    return *this;
  }
  Type & set__dish_valid(
    const bool & _arg)
  {
    this->dish_valid = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::msg::CallusMap_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::msg::CallusMap_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::CallusMap_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::CallusMap_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__msg__CallusMap
    std::shared_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__msg__CallusMap
    std::shared_ptr<petri_interfaces::msg::CallusMap_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CallusMap_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->calluses != other.calluses) {
      return false;
    }
    if (this->dish_center_x_mm != other.dish_center_x_mm) {
      return false;
    }
    if (this->dish_center_y_mm != other.dish_center_y_mm) {
      return false;
    }
    if (this->dish_radius_mm != other.dish_radius_mm) {
      return false;
    }
    if (this->dish_valid != other.dish_valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const CallusMap_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CallusMap_

// alias to use template instance with default allocator
using CallusMap =
  petri_interfaces::msg::CallusMap_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_MAP__STRUCT_HPP_
