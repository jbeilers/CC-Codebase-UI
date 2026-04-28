// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/msg/machine_state.hpp"


#ifndef PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_HPP_
#define PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_HPP_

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
# define DEPRECATED__petri_interfaces__msg__MachineState __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__msg__MachineState __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct MachineState_
{
  using Type = MachineState_<ContainerAllocator>;

  explicit MachineState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
      this->gantry_x_mm = 0.0f;
      this->gantry_y_mm = 0.0f;
      this->gantry_vx_mm_s = 0.0f;
      this->gantry_vy_mm_s = 0.0f;
      this->gantry_homed = false;
      this->gantry_moving = false;
      std::fill<typename std::array<float, 4>::iterator, float>(this->screw_pos_mm.begin(), this->screw_pos_mm.end(), 0.0f);
      this->switch_x = false;
      this->switch_y = false;
      this->switch_z = false;
      this->teensy_connected = false;
    }
  }

  explicit MachineState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    screw_pos_mm(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
      this->gantry_x_mm = 0.0f;
      this->gantry_y_mm = 0.0f;
      this->gantry_vx_mm_s = 0.0f;
      this->gantry_vy_mm_s = 0.0f;
      this->gantry_homed = false;
      this->gantry_moving = false;
      std::fill<typename std::array<float, 4>::iterator, float>(this->screw_pos_mm.begin(), this->screw_pos_mm.end(), 0.0f);
      this->switch_x = false;
      this->switch_y = false;
      this->switch_z = false;
      this->teensy_connected = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _status_type =
    uint8_t;
  _status_type status;
  using _gantry_x_mm_type =
    float;
  _gantry_x_mm_type gantry_x_mm;
  using _gantry_y_mm_type =
    float;
  _gantry_y_mm_type gantry_y_mm;
  using _gantry_vx_mm_s_type =
    float;
  _gantry_vx_mm_s_type gantry_vx_mm_s;
  using _gantry_vy_mm_s_type =
    float;
  _gantry_vy_mm_s_type gantry_vy_mm_s;
  using _gantry_homed_type =
    bool;
  _gantry_homed_type gantry_homed;
  using _gantry_moving_type =
    bool;
  _gantry_moving_type gantry_moving;
  using _screw_pos_mm_type =
    std::array<float, 4>;
  _screw_pos_mm_type screw_pos_mm;
  using _switch_x_type =
    bool;
  _switch_x_type switch_x;
  using _switch_y_type =
    bool;
  _switch_y_type switch_y;
  using _switch_z_type =
    bool;
  _switch_z_type switch_z;
  using _teensy_connected_type =
    bool;
  _teensy_connected_type teensy_connected;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__status(
    const uint8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__gantry_x_mm(
    const float & _arg)
  {
    this->gantry_x_mm = _arg;
    return *this;
  }
  Type & set__gantry_y_mm(
    const float & _arg)
  {
    this->gantry_y_mm = _arg;
    return *this;
  }
  Type & set__gantry_vx_mm_s(
    const float & _arg)
  {
    this->gantry_vx_mm_s = _arg;
    return *this;
  }
  Type & set__gantry_vy_mm_s(
    const float & _arg)
  {
    this->gantry_vy_mm_s = _arg;
    return *this;
  }
  Type & set__gantry_homed(
    const bool & _arg)
  {
    this->gantry_homed = _arg;
    return *this;
  }
  Type & set__gantry_moving(
    const bool & _arg)
  {
    this->gantry_moving = _arg;
    return *this;
  }
  Type & set__screw_pos_mm(
    const std::array<float, 4> & _arg)
  {
    this->screw_pos_mm = _arg;
    return *this;
  }
  Type & set__switch_x(
    const bool & _arg)
  {
    this->switch_x = _arg;
    return *this;
  }
  Type & set__switch_y(
    const bool & _arg)
  {
    this->switch_y = _arg;
    return *this;
  }
  Type & set__switch_z(
    const bool & _arg)
  {
    this->switch_z = _arg;
    return *this;
  }
  Type & set__teensy_connected(
    const bool & _arg)
  {
    this->teensy_connected = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t STATUS_IDLE =
    0u;
  static constexpr uint8_t STATUS_HOMING =
    1u;
  static constexpr uint8_t STATUS_RUNNING =
    2u;
  static constexpr uint8_t STATUS_PAUSED =
    3u;
  static constexpr uint8_t STATUS_FAULT =
    4u;
  static constexpr uint8_t STATUS_ESTOP =
    5u;

  // pointer types
  using RawPtr =
    petri_interfaces::msg::MachineState_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::msg::MachineState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::MachineState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::msg::MachineState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__msg__MachineState
    std::shared_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__msg__MachineState
    std::shared_ptr<petri_interfaces::msg::MachineState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MachineState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->status != other.status) {
      return false;
    }
    if (this->gantry_x_mm != other.gantry_x_mm) {
      return false;
    }
    if (this->gantry_y_mm != other.gantry_y_mm) {
      return false;
    }
    if (this->gantry_vx_mm_s != other.gantry_vx_mm_s) {
      return false;
    }
    if (this->gantry_vy_mm_s != other.gantry_vy_mm_s) {
      return false;
    }
    if (this->gantry_homed != other.gantry_homed) {
      return false;
    }
    if (this->gantry_moving != other.gantry_moving) {
      return false;
    }
    if (this->screw_pos_mm != other.screw_pos_mm) {
      return false;
    }
    if (this->switch_x != other.switch_x) {
      return false;
    }
    if (this->switch_y != other.switch_y) {
      return false;
    }
    if (this->switch_z != other.switch_z) {
      return false;
    }
    if (this->teensy_connected != other.teensy_connected) {
      return false;
    }
    return true;
  }
  bool operator!=(const MachineState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MachineState_

// alias to use template instance with default allocator
using MachineState =
  petri_interfaces::msg::MachineState_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_IDLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_HOMING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_RUNNING;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_PAUSED;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_FAULT;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t MachineState_<ContainerAllocator>::STATUS_ESTOP;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__MSG__DETAIL__MACHINE_STATE__STRUCT_HPP_
