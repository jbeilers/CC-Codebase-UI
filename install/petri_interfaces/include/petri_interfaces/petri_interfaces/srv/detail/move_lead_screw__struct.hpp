// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/move_lead_screw.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveLeadScrew_Request_
{
  using Type = MoveLeadScrew_Request_<ContainerAllocator>;

  explicit MoveLeadScrew_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->screw_id = 0;
      this->dist_mm = 0.0f;
      this->speed_mm_s = 0.0f;
      this->direction_up = false;
    }
  }

  explicit MoveLeadScrew_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->screw_id = 0;
      this->dist_mm = 0.0f;
      this->speed_mm_s = 0.0f;
      this->direction_up = false;
    }
  }

  // field types and members
  using _screw_id_type =
    uint8_t;
  _screw_id_type screw_id;
  using _dist_mm_type =
    float;
  _dist_mm_type dist_mm;
  using _speed_mm_s_type =
    float;
  _speed_mm_s_type speed_mm_s;
  using _direction_up_type =
    bool;
  _direction_up_type direction_up;

  // setters for named parameter idiom
  Type & set__screw_id(
    const uint8_t & _arg)
  {
    this->screw_id = _arg;
    return *this;
  }
  Type & set__dist_mm(
    const float & _arg)
  {
    this->dist_mm = _arg;
    return *this;
  }
  Type & set__speed_mm_s(
    const float & _arg)
  {
    this->speed_mm_s = _arg;
    return *this;
  }
  Type & set__direction_up(
    const bool & _arg)
  {
    this->direction_up = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Request
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Request
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveLeadScrew_Request_ & other) const
  {
    if (this->screw_id != other.screw_id) {
      return false;
    }
    if (this->dist_mm != other.dist_mm) {
      return false;
    }
    if (this->speed_mm_s != other.speed_mm_s) {
      return false;
    }
    if (this->direction_up != other.direction_up) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveLeadScrew_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveLeadScrew_Request_

// alias to use template instance with default allocator
using MoveLeadScrew_Request =
  petri_interfaces::srv::MoveLeadScrew_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveLeadScrew_Response_
{
  using Type = MoveLeadScrew_Response_<ContainerAllocator>;

  explicit MoveLeadScrew_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit MoveLeadScrew_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Response
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Response
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveLeadScrew_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const MoveLeadScrew_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveLeadScrew_Response_

// alias to use template instance with default allocator
using MoveLeadScrew_Response =
  petri_interfaces::srv::MoveLeadScrew_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct MoveLeadScrew_Event_
{
  using Type = MoveLeadScrew_Event_<ContainerAllocator>;

  explicit MoveLeadScrew_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit MoveLeadScrew_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveLeadScrew_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::MoveLeadScrew_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Event
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__MoveLeadScrew_Event
    std::shared_ptr<petri_interfaces::srv::MoveLeadScrew_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const MoveLeadScrew_Event_ & other) const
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
  bool operator!=(const MoveLeadScrew_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct MoveLeadScrew_Event_

// alias to use template instance with default allocator
using MoveLeadScrew_Event =
  petri_interfaces::srv::MoveLeadScrew_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace srv
{

struct MoveLeadScrew
{
  using Request = petri_interfaces::srv::MoveLeadScrew_Request;
  using Response = petri_interfaces::srv::MoveLeadScrew_Response;
  using Event = petri_interfaces::srv::MoveLeadScrew_Event;
};

}  // namespace srv

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__MOVE_LEAD_SCREW__STRUCT_HPP_
