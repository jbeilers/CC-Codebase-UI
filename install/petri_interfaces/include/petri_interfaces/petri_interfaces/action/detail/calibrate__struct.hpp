// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:action/Calibrate.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/calibrate.hpp"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_HPP_
#define PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_Goal __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_Goal __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_Goal_
{
  using Type = Calibrate_Goal_<ContainerAllocator>;

  explicit Calibrate_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->calibrate_laser = false;
      this->calibrate_xy = false;
      this->calibrate_z = false;
    }
  }

  explicit Calibrate_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->calibrate_laser = false;
      this->calibrate_xy = false;
      this->calibrate_z = false;
    }
  }

  // field types and members
  using _calibrate_laser_type =
    bool;
  _calibrate_laser_type calibrate_laser;
  using _calibrate_xy_type =
    bool;
  _calibrate_xy_type calibrate_xy;
  using _calibrate_z_type =
    bool;
  _calibrate_z_type calibrate_z;

  // setters for named parameter idiom
  Type & set__calibrate_laser(
    const bool & _arg)
  {
    this->calibrate_laser = _arg;
    return *this;
  }
  Type & set__calibrate_xy(
    const bool & _arg)
  {
    this->calibrate_xy = _arg;
    return *this;
  }
  Type & set__calibrate_z(
    const bool & _arg)
  {
    this->calibrate_z = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Goal
    std::shared_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Goal
    std::shared_ptr<petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_Goal_ & other) const
  {
    if (this->calibrate_laser != other.calibrate_laser) {
      return false;
    }
    if (this->calibrate_xy != other.calibrate_xy) {
      return false;
    }
    if (this->calibrate_z != other.calibrate_z) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_Goal_

// alias to use template instance with default allocator
using Calibrate_Goal =
  petri_interfaces::action::Calibrate_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_Result __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_Result __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_Result_
{
  using Type = Calibrate_Result_<ContainerAllocator>;

  explicit Calibrate_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->laser_offset_mm = 0.0f;
      this->z_reference_mm = 0.0f;
    }
  }

  explicit Calibrate_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->laser_offset_mm = 0.0f;
      this->z_reference_mm = 0.0f;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _laser_offset_mm_type =
    float;
  _laser_offset_mm_type laser_offset_mm;
  using _z_reference_mm_type =
    float;
  _z_reference_mm_type z_reference_mm;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }
  Type & set__laser_offset_mm(
    const float & _arg)
  {
    this->laser_offset_mm = _arg;
    return *this;
  }
  Type & set__z_reference_mm(
    const float & _arg)
  {
    this->z_reference_mm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Result
    std::shared_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Result
    std::shared_ptr<petri_interfaces::action::Calibrate_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->laser_offset_mm != other.laser_offset_mm) {
      return false;
    }
    if (this->z_reference_mm != other.z_reference_mm) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_Result_

// alias to use template instance with default allocator
using Calibrate_Result =
  petri_interfaces::action::Calibrate_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_Feedback __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_Feedback_
{
  using Type = Calibrate_Feedback_<ContainerAllocator>;

  explicit Calibrate_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->phase = "";
      this->progress = 0.0f;
    }
  }

  explicit Calibrate_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : phase(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->phase = "";
      this->progress = 0.0f;
    }
  }

  // field types and members
  using _phase_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _phase_type phase;
  using _progress_type =
    float;
  _progress_type progress;

  // setters for named parameter idiom
  Type & set__phase(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->phase = _arg;
    return *this;
  }
  Type & set__progress(
    const float & _arg)
  {
    this->progress = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Feedback
    std::shared_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_Feedback
    std::shared_ptr<petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_Feedback_ & other) const
  {
    if (this->phase != other.phase) {
      return false;
    }
    if (this->progress != other.progress) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_Feedback_

// alias to use template instance with default allocator
using Calibrate_Feedback =
  petri_interfaces::action::Calibrate_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "petri_interfaces/action/detail/calibrate__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_SendGoal_Request_
{
  using Type = Calibrate_SendGoal_Request_<ContainerAllocator>;

  explicit Calibrate_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit Calibrate_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    goal(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _goal_type =
    petri_interfaces::action::Calibrate_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const petri_interfaces::action::Calibrate_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Request
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Request
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_SendGoal_Request_

// alias to use template instance with default allocator
using Calibrate_SendGoal_Request =
  petri_interfaces::action::Calibrate_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_SendGoal_Response_
{
  using Type = Calibrate_SendGoal_Response_<ContainerAllocator>;

  explicit Calibrate_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit Calibrate_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  // field types and members
  using _accepted_type =
    bool;
  _accepted_type accepted;
  using _stamp_type =
    builtin_interfaces::msg::Time_<ContainerAllocator>;
  _stamp_type stamp;

  // setters for named parameter idiom
  Type & set__accepted(
    const bool & _arg)
  {
    this->accepted = _arg;
    return *this;
  }
  Type & set__stamp(
    const builtin_interfaces::msg::Time_<ContainerAllocator> & _arg)
  {
    this->stamp = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Response
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Response
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_SendGoal_Response_

// alias to use template instance with default allocator
using Calibrate_SendGoal_Response =
  petri_interfaces::action::Calibrate_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_SendGoal_Event_
{
  using Type = Calibrate_SendGoal_Event_<ContainerAllocator>;

  explicit Calibrate_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit Calibrate_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Event
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_SendGoal_Event
    std::shared_ptr<petri_interfaces::action::Calibrate_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_SendGoal_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_SendGoal_Event_

// alias to use template instance with default allocator
using Calibrate_SendGoal_Event =
  petri_interfaces::action::Calibrate_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace action
{

struct Calibrate_SendGoal
{
  using Request = petri_interfaces::action::Calibrate_SendGoal_Request;
  using Response = petri_interfaces::action::Calibrate_SendGoal_Response;
  using Event = petri_interfaces::action::Calibrate_SendGoal_Event;
};

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_GetResult_Request_
{
  using Type = Calibrate_GetResult_Request_<ContainerAllocator>;

  explicit Calibrate_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit Calibrate_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Request
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Request
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_GetResult_Request_

// alias to use template instance with default allocator
using Calibrate_GetResult_Request =
  petri_interfaces::action::Calibrate_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "petri_interfaces/action/detail/calibrate__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_GetResult_Response_
{
  using Type = Calibrate_GetResult_Response_<ContainerAllocator>;

  explicit Calibrate_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit Calibrate_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  // field types and members
  using _status_type =
    int8_t;
  _status_type status;
  using _result_type =
    petri_interfaces::action::Calibrate_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const petri_interfaces::action::Calibrate_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Response
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Response
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_GetResult_Response_

// alias to use template instance with default allocator
using Calibrate_GetResult_Response =
  petri_interfaces::action::Calibrate_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_GetResult_Event_
{
  using Type = Calibrate_GetResult_Event_<ContainerAllocator>;

  explicit Calibrate_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit Calibrate_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Calibrate_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Event
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_GetResult_Event
    std::shared_ptr<petri_interfaces::action::Calibrate_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_GetResult_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_GetResult_Event_

// alias to use template instance with default allocator
using Calibrate_GetResult_Event =
  petri_interfaces::action::Calibrate_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace action
{

struct Calibrate_GetResult
{
  using Request = petri_interfaces::action::Calibrate_GetResult_Request;
  using Response = petri_interfaces::action::Calibrate_GetResult_Response;
  using Event = petri_interfaces::action::Calibrate_GetResult_Event;
};

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "petri_interfaces/action/detail/calibrate__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Calibrate_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Calibrate_FeedbackMessage __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Calibrate_FeedbackMessage_
{
  using Type = Calibrate_FeedbackMessage_<ContainerAllocator>;

  explicit Calibrate_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit Calibrate_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_alloc, _init),
    feedback(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _goal_id_type =
    unique_identifier_msgs::msg::UUID_<ContainerAllocator>;
  _goal_id_type goal_id;
  using _feedback_type =
    petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const petri_interfaces::action::Calibrate_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Calibrate_FeedbackMessage
    std::shared_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Calibrate_FeedbackMessage
    std::shared_ptr<petri_interfaces::action::Calibrate_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Calibrate_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const Calibrate_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Calibrate_FeedbackMessage_

// alias to use template instance with default allocator
using Calibrate_FeedbackMessage =
  petri_interfaces::action::Calibrate_FeedbackMessage_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces

#include "action_msgs/srv/cancel_goal.hpp"
#include "action_msgs/msg/goal_info.hpp"
#include "action_msgs/msg/goal_status_array.hpp"

namespace petri_interfaces
{

namespace action
{

struct Calibrate
{
  /// The goal message defined in the action definition.
  using Goal = petri_interfaces::action::Calibrate_Goal;
  /// The result message defined in the action definition.
  using Result = petri_interfaces::action::Calibrate_Result;
  /// The feedback message defined in the action definition.
  using Feedback = petri_interfaces::action::Calibrate_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = petri_interfaces::action::Calibrate_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = petri_interfaces::action::Calibrate_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = petri_interfaces::action::Calibrate_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct Calibrate Calibrate;

}  // namespace action

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__ACTION__DETAIL__CALIBRATE__STRUCT_HPP_
