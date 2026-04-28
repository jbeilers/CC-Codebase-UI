// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:msg/PixelFrame.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/pixel_frame.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_HPP_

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

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__msg__PixelFrame __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__msg__PixelFrame __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct PixelFrame_
{
  using Type = PixelFrame_<ContainerAllocator>;

  explicit PixelFrame_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->gantry_y_mm = 0.0f;
      std::fill<typename std::array<uint16_t, 128>::iterator, uint16_t>(this->pixels.begin(), this->pixels.end(), 0);
    }
  }

  explicit PixelFrame_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    pixels(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->gantry_y_mm = 0.0f;
      std::fill<typename std::array<uint16_t, 128>::iterator, uint16_t>(this->pixels.begin(), this->pixels.end(), 0);
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _gantry_y_mm_type =
    float;
  _gantry_y_mm_type gantry_y_mm;
  using _pixels_type =
    std::array<uint16_t, 128>;
  _pixels_type pixels;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__gantry_y_mm(
    const float & _arg)
  {
    this->gantry_y_mm = _arg;
    return *this;
  }
  Type & set__pixels(
    const std::array<uint16_t, 128> & _arg)
  {
    this->pixels = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::msg::PixelFrame_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::msg::PixelFrame_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::PixelFrame_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::PixelFrame_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__msg__PixelFrame
    std::shared_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__msg__PixelFrame
    std::shared_ptr<petri_interfaces::msg::PixelFrame_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const PixelFrame_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->gantry_y_mm != other.gantry_y_mm) {
      return false;
    }
    if (this->pixels != other.pixels) {
      return false;
    }
    return true;
  }
  bool operator!=(const PixelFrame_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct PixelFrame_

// alias to use template instance with default allocator
using PixelFrame =
  petri_interfaces::msg::PixelFrame_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__PIXEL_FRAME__STRUCT_HPP_
