// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:action/Transfer.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/action/transfer.hpp"


#ifndef PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__STRUCT_HPP_
#define PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_Goal __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_Goal __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_Goal_
{
  using Type = Transfer_Goal_<ContainerAllocator>;

  explicit Transfer_Goal_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->src_x_mm = 0.0f;
      this->src_y_mm = 0.0f;
      this->dst_x_mm = 0.0f;
      this->dst_y_mm = 0.0f;
      this->count = 0;
      this->auto_detect = false;
      this->callus_x_mm = 0.0f;
      this->callus_y_mm = 0.0f;
    }
  }

  explicit Transfer_Goal_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->src_x_mm = 0.0f;
      this->src_y_mm = 0.0f;
      this->dst_x_mm = 0.0f;
      this->dst_y_mm = 0.0f;
      this->count = 0;
      this->auto_detect = false;
      this->callus_x_mm = 0.0f;
      this->callus_y_mm = 0.0f;
    }
  }

  // field types and members
  using _src_x_mm_type =
    float;
  _src_x_mm_type src_x_mm;
  using _src_y_mm_type =
    float;
  _src_y_mm_type src_y_mm;
  using _dst_x_mm_type =
    float;
  _dst_x_mm_type dst_x_mm;
  using _dst_y_mm_type =
    float;
  _dst_y_mm_type dst_y_mm;
  using _count_type =
    uint8_t;
  _count_type count;
  using _auto_detect_type =
    bool;
  _auto_detect_type auto_detect;
  using _callus_x_mm_type =
    float;
  _callus_x_mm_type callus_x_mm;
  using _callus_y_mm_type =
    float;
  _callus_y_mm_type callus_y_mm;

  // setters for named parameter idiom
  Type & set__src_x_mm(
    const float & _arg)
  {
    this->src_x_mm = _arg;
    return *this;
  }
  Type & set__src_y_mm(
    const float & _arg)
  {
    this->src_y_mm = _arg;
    return *this;
  }
  Type & set__dst_x_mm(
    const float & _arg)
  {
    this->dst_x_mm = _arg;
    return *this;
  }
  Type & set__dst_y_mm(
    const float & _arg)
  {
    this->dst_y_mm = _arg;
    return *this;
  }
  Type & set__count(
    const uint8_t & _arg)
  {
    this->count = _arg;
    return *this;
  }
  Type & set__auto_detect(
    const bool & _arg)
  {
    this->auto_detect = _arg;
    return *this;
  }
  Type & set__callus_x_mm(
    const float & _arg)
  {
    this->callus_x_mm = _arg;
    return *this;
  }
  Type & set__callus_y_mm(
    const float & _arg)
  {
    this->callus_y_mm = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_Goal_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_Goal_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Goal_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Goal_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_Goal
    std::shared_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_Goal
    std::shared_ptr<petri_interfaces::action::Transfer_Goal_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_Goal_ & other) const
  {
    if (this->src_x_mm != other.src_x_mm) {
      return false;
    }
    if (this->src_y_mm != other.src_y_mm) {
      return false;
    }
    if (this->dst_x_mm != other.dst_x_mm) {
      return false;
    }
    if (this->dst_y_mm != other.dst_y_mm) {
      return false;
    }
    if (this->count != other.count) {
      return false;
    }
    if (this->auto_detect != other.auto_detect) {
      return false;
    }
    if (this->callus_x_mm != other.callus_x_mm) {
      return false;
    }
    if (this->callus_y_mm != other.callus_y_mm) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_Goal_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_Goal_

// alias to use template instance with default allocator
using Transfer_Goal =
  petri_interfaces::action::Transfer_Goal_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'scan_result'
#include "petri_interfaces/msg/detail/callus_map__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_Result __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_Result __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_Result_
{
  using Type = Transfer_Result_<ContainerAllocator>;

  explicit Transfer_Result_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : scan_result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->transferred = 0;
    }
  }

  explicit Transfer_Result_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc),
    scan_result(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
      this->transferred = 0;
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;
  using _transferred_type =
    uint8_t;
  _transferred_type transferred;
  using _scan_result_type =
    petri_interfaces::msg::CallusMap_<ContainerAllocator>;
  _scan_result_type scan_result;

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
  Type & set__transferred(
    const uint8_t & _arg)
  {
    this->transferred = _arg;
    return *this;
  }
  Type & set__scan_result(
    const petri_interfaces::msg::CallusMap_<ContainerAllocator> & _arg)
  {
    this->scan_result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_Result_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_Result_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Result_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Result_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_Result
    std::shared_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_Result
    std::shared_ptr<petri_interfaces::action::Transfer_Result_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_Result_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    if (this->transferred != other.transferred) {
      return false;
    }
    if (this->scan_result != other.scan_result) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_Result_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_Result_

// alias to use template instance with default allocator
using Transfer_Result =
  petri_interfaces::action::Transfer_Result_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_Feedback __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_Feedback __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_Feedback_
{
  using Type = Transfer_Feedback_<ContainerAllocator>;

  explicit Transfer_Feedback_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->step = 0;
      this->step_name = "";
      this->progress = 0.0f;
      this->status_detail = "";
    }
  }

  explicit Transfer_Feedback_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : step_name(_alloc),
    status_detail(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->step = 0;
      this->step_name = "";
      this->progress = 0.0f;
      this->status_detail = "";
    }
  }

  // field types and members
  using _step_type =
    uint8_t;
  _step_type step;
  using _step_name_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _step_name_type step_name;
  using _progress_type =
    float;
  _progress_type progress;
  using _status_detail_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _status_detail_type status_detail;

  // setters for named parameter idiom
  Type & set__step(
    const uint8_t & _arg)
  {
    this->step = _arg;
    return *this;
  }
  Type & set__step_name(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->step_name = _arg;
    return *this;
  }
  Type & set__progress(
    const float & _arg)
  {
    this->progress = _arg;
    return *this;
  }
  Type & set__status_detail(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->status_detail = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_Feedback
    std::shared_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_Feedback
    std::shared_ptr<petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_Feedback_ & other) const
  {
    if (this->step != other.step) {
      return false;
    }
    if (this->step_name != other.step_name) {
      return false;
    }
    if (this->progress != other.progress) {
      return false;
    }
    if (this->status_detail != other.status_detail) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_Feedback_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_Feedback_

// alias to use template instance with default allocator
using Transfer_Feedback =
  petri_interfaces::action::Transfer_Feedback_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
#include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'goal'
#include "petri_interfaces/action/detail/transfer__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_SendGoal_Request_
{
  using Type = Transfer_SendGoal_Request_<ContainerAllocator>;

  explicit Transfer_SendGoal_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    goal(_init)
  {
    (void)_init;
  }

  explicit Transfer_SendGoal_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::action::Transfer_Goal_<ContainerAllocator>;
  _goal_type goal;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__goal(
    const petri_interfaces::action::Transfer_Goal_<ContainerAllocator> & _arg)
  {
    this->goal = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Request
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Request
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_SendGoal_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->goal != other.goal) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_SendGoal_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_SendGoal_Request_

// alias to use template instance with default allocator
using Transfer_SendGoal_Request =
  petri_interfaces::action::Transfer_SendGoal_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'stamp'
#include "builtin_interfaces/msg/detail/time__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_SendGoal_Response_
{
  using Type = Transfer_SendGoal_Response_<ContainerAllocator>;

  explicit Transfer_SendGoal_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : stamp(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->accepted = false;
    }
  }

  explicit Transfer_SendGoal_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Response
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Response
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_SendGoal_Response_ & other) const
  {
    if (this->accepted != other.accepted) {
      return false;
    }
    if (this->stamp != other.stamp) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_SendGoal_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_SendGoal_Response_

// alias to use template instance with default allocator
using Transfer_SendGoal_Response =
  petri_interfaces::action::Transfer_SendGoal_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_SendGoal_Event_
{
  using Type = Transfer_SendGoal_Event_<ContainerAllocator>;

  explicit Transfer_SendGoal_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit Transfer_SendGoal_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_SendGoal_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_SendGoal_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Event
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_SendGoal_Event
    std::shared_ptr<petri_interfaces::action::Transfer_SendGoal_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_SendGoal_Event_ & other) const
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
  bool operator!=(const Transfer_SendGoal_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_SendGoal_Event_

// alias to use template instance with default allocator
using Transfer_SendGoal_Event =
  petri_interfaces::action::Transfer_SendGoal_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace action
{

struct Transfer_SendGoal
{
  using Request = petri_interfaces::action::Transfer_SendGoal_Request;
  using Response = petri_interfaces::action::Transfer_SendGoal_Response;
  using Event = petri_interfaces::action::Transfer_SendGoal_Event;
};

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_GetResult_Request_
{
  using Type = Transfer_GetResult_Request_<ContainerAllocator>;

  explicit Transfer_GetResult_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init)
  {
    (void)_init;
  }

  explicit Transfer_GetResult_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Request
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Request
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_GetResult_Request_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_GetResult_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_GetResult_Request_

// alias to use template instance with default allocator
using Transfer_GetResult_Request =
  petri_interfaces::action::Transfer_GetResult_Request_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'result'
// already included above
// #include "petri_interfaces/action/detail/transfer__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_GetResult_Response_
{
  using Type = Transfer_GetResult_Response_<ContainerAllocator>;

  explicit Transfer_GetResult_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : result(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = 0;
    }
  }

  explicit Transfer_GetResult_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::action::Transfer_Result_<ContainerAllocator>;
  _result_type result;

  // setters for named parameter idiom
  Type & set__status(
    const int8_t & _arg)
  {
    this->status = _arg;
    return *this;
  }
  Type & set__result(
    const petri_interfaces::action::Transfer_Result_<ContainerAllocator> & _arg)
  {
    this->result = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Response
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Response
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_GetResult_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    if (this->result != other.result) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_GetResult_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_GetResult_Response_

// alias to use template instance with default allocator
using Transfer_GetResult_Response =
  petri_interfaces::action::Transfer_GetResult_Response_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
// already included above
// #include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_GetResult_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_GetResult_Event_
{
  using Type = Transfer_GetResult_Event_<ContainerAllocator>;

  explicit Transfer_GetResult_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit Transfer_GetResult_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_GetResult_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::action::Transfer_GetResult_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Event
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_GetResult_Event
    std::shared_ptr<petri_interfaces::action::Transfer_GetResult_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_GetResult_Event_ & other) const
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
  bool operator!=(const Transfer_GetResult_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_GetResult_Event_

// alias to use template instance with default allocator
using Transfer_GetResult_Event =
  petri_interfaces::action::Transfer_GetResult_Event_<std::allocator<void>>;

// constant definitions

}  // namespace action

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace action
{

struct Transfer_GetResult
{
  using Request = petri_interfaces::action::Transfer_GetResult_Request;
  using Response = petri_interfaces::action::Transfer_GetResult_Response;
  using Event = petri_interfaces::action::Transfer_GetResult_Event;
};

}  // namespace action

}  // namespace petri_interfaces


// Include directives for member types
// Member 'goal_id'
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__struct.hpp"
// Member 'feedback'
// already included above
// #include "petri_interfaces/action/detail/transfer__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__action__Transfer_FeedbackMessage __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__action__Transfer_FeedbackMessage __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace action
{

// message struct
template<class ContainerAllocator>
struct Transfer_FeedbackMessage_
{
  using Type = Transfer_FeedbackMessage_<ContainerAllocator>;

  explicit Transfer_FeedbackMessage_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : goal_id(_init),
    feedback(_init)
  {
    (void)_init;
  }

  explicit Transfer_FeedbackMessage_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::action::Transfer_Feedback_<ContainerAllocator>;
  _feedback_type feedback;

  // setters for named parameter idiom
  Type & set__goal_id(
    const unique_identifier_msgs::msg::UUID_<ContainerAllocator> & _arg)
  {
    this->goal_id = _arg;
    return *this;
  }
  Type & set__feedback(
    const petri_interfaces::action::Transfer_Feedback_<ContainerAllocator> & _arg)
  {
    this->feedback = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__action__Transfer_FeedbackMessage
    std::shared_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__action__Transfer_FeedbackMessage
    std::shared_ptr<petri_interfaces::action::Transfer_FeedbackMessage_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Transfer_FeedbackMessage_ & other) const
  {
    if (this->goal_id != other.goal_id) {
      return false;
    }
    if (this->feedback != other.feedback) {
      return false;
    }
    return true;
  }
  bool operator!=(const Transfer_FeedbackMessage_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Transfer_FeedbackMessage_

// alias to use template instance with default allocator
using Transfer_FeedbackMessage =
  petri_interfaces::action::Transfer_FeedbackMessage_<std::allocator<void>>;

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

struct Transfer
{
  /// The goal message defined in the action definition.
  using Goal = petri_interfaces::action::Transfer_Goal;
  /// The result message defined in the action definition.
  using Result = petri_interfaces::action::Transfer_Result;
  /// The feedback message defined in the action definition.
  using Feedback = petri_interfaces::action::Transfer_Feedback;

  struct Impl
  {
    /// The send_goal service using a wrapped version of the goal message as a request.
    using SendGoalService = petri_interfaces::action::Transfer_SendGoal;
    /// The get_result service using a wrapped version of the result message as a response.
    using GetResultService = petri_interfaces::action::Transfer_GetResult;
    /// The feedback message with generic fields which wraps the feedback message.
    using FeedbackMessage = petri_interfaces::action::Transfer_FeedbackMessage;

    /// The generic service to cancel a goal.
    using CancelGoalService = action_msgs::srv::CancelGoal;
    /// The generic message for the status of a goal.
    using GoalStatusMessage = action_msgs::msg::GoalStatusArray;
  };
};

typedef struct Transfer Transfer;

}  // namespace action

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__ACTION__DETAIL__TRANSFER__STRUCT_HPP_
