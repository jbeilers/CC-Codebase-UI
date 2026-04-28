// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/callus_position.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__msg__CallusPosition __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__msg__CallusPosition __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct CallusPosition_
{
  using Type = CallusPosition_<ContainerAllocator>;

  explicit CallusPosition_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_mm = 0.0f;
      this->y_mm = 0.0f;
    }
  }

  explicit CallusPosition_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_mm = 0.0f;
      this->y_mm = 0.0f;
    }
  }

  // field types and members
  using _x_mm_type =
    float;
  _x_mm_type x_mm;
  using _y_mm_type =
    float;
  _y_mm_type y_mm;

  // setters for named parameter idiom
  Type & set__x_mm(
    const float & _arg)
  {
    this->x_mm = _arg;
    return *this;
  }
  Type & set__y_mm(
    const float & _arg)
  {
    this->y_mm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::msg::CallusPosition_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::msg::CallusPosition_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::CallusPosition_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::CallusPosition_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__msg__CallusPosition
    std::shared_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__msg__CallusPosition
    std::shared_ptr<petri_interfaces::msg::CallusPosition_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const CallusPosition_ & other) const
  {
    if (this->x_mm != other.x_mm) {
      return false;
    }
    if (this->y_mm != other.y_mm) {
      return false;
    }
    return true;
  }
  bool operator!=(const CallusPosition_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct CallusPosition_

// alias to use template instance with default allocator
using CallusPosition =
  petri_interfaces::msg::CallusPosition_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__CALLUS_POSITION__STRUCT_HPP_
