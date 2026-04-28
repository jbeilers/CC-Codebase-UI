// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:srv/MoveGantry.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_gantry.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveGantry_Request_
{
  using Type = MoveGantry_Request_<ContainerAllocator>;

  explicit MoveGantry_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_mm = 0.0f;
      this->y_mm = 0.0f;
      this->timeout_s = 0.0f;
    }
  }

  explicit MoveGantry_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x_mm = 0.0f;
      this->y_mm = 0.0f;
      this->timeout_s = 0.0f;
    }
  }

  // field types and members
  using _x_mm_type =
    float;
  _x_mm_type x_mm;
  using _y_mm_type =
    float;
  _y_mm_type y_mm;
  using _timeout_s_type =
    float;
  _timeout_s_type timeout_s;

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
  Type & set__timeout_s(
    const float & _arg)
  {
    this->timeout_s = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Request
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Request
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveGantry_Request_ & other) const
  {
    if (this->x_mm != other.x_mm) {
      return false;
    }
    if (this->y_mm != other.y_mm) {
      return false;
    }
    if (this->timeout_s != other.timeout_s) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveGantry_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveGantry_Request_

// alias to use template instance with default allocator
using MoveGantry_Request =
  petri_interfaces::srv::MoveGantry_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveGantry_Response_
{
  using Type = MoveGantry_Response_<ContainerAllocator>;

  explicit MoveGantry_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit MoveGantry_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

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

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Response
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Response
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveGantry_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveGantry_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveGantry_Response_

// alias to use template instance with default allocator
using MoveGantry_Response =
  petri_interfaces::srv::MoveGantry_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveGantry_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveGantry_Event_
{
  using Type = MoveGantry_Event_<ContainerAllocator>;

  explicit MoveGantry_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MoveGantry_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveGantry_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveGantry_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Event
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveGantry_Event
    std::shared_ptr<petri_interfaces::srv::MoveGantry_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveGantry_Event_ & other) const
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
  bool operator!=(const MoveGantry_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveGantry_Event_

// alias to use template instance with default allocator
using MoveGantry_Event =
  petri_interfaces::srv::MoveGantry_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace srv
{

struct MoveGantry
{
  using Request = petri_interfaces::srv::MoveGantry_Request;
  using Response = petri_interfaces::srv::MoveGantry_Response;
  using Event = petri_interfaces::srv::MoveGantry_Event;
};

}  // namespace srv

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_GANTRY__STRUCT_HPP_
