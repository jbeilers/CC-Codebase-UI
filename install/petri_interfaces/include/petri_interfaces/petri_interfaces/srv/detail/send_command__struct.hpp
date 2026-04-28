// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from petri_interfaces:srv/SendCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "petri_interfaces/srv/send_command.hpp"


#ifndef PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_HPP_
#define PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__SendCommand_Request __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__SendCommand_Request __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SendCommand_Request_
{
  using Type = SendCommand_Request_<ContainerAllocator>;

  explicit SendCommand_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cmd = "";
      this->x = 0.0f;
      this->y = 0.0f;
      this->count = 0;
    }
  }

  explicit SendCommand_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : cmd(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->cmd = "";
      this->x = 0.0f;
      this->y = 0.0f;
      this->count = 0;
    }
  }

  // field types and members
  using _cmd_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _cmd_type cmd;
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _count_type =
    uint8_t;
  _count_type count;

  // setters for named parameter idiom
  Type & set__cmd(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->cmd = _arg;
    return *this;
  }
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__count(
    const uint8_t & _arg)
  {
    this->count = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Request
    std::shared_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Request
    std::shared_ptr<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SendCommand_Request_ & other) const
  {
    if (this->cmd != other.cmd) {
      return false;
    }
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->count != other.count) {
      return false;
    }
    return true;
  }
  bool operator!=(const SendCommand_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SendCommand_Request_

// alias to use template instance with default allocator
using SendCommand_Request =
  petri_interfaces::srv::SendCommand_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__SendCommand_Response __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__SendCommand_Response __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SendCommand_Response_
{
  using Type = SendCommand_Response_<ContainerAllocator>;

  explicit SendCommand_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->response = "";
    }
  }

  explicit SendCommand_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : response(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->response = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _response_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__response(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Response
    std::shared_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Response
    std::shared_ptr<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SendCommand_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const SendCommand_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SendCommand_Response_

// alias to use template instance with default allocator
using SendCommand_Response =
  petri_interfaces::srv::SendCommand_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__petri_interfaces__srv__SendCommand_Event __attribute__((deprecated))
#else
# define DEPRECATED__petri_interfaces__srv__SendCommand_Event __declspec(deprecated)
#endif

namespace petri_interfaces
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SendCommand_Event_
{
  using Type = SendCommand_Event_<ContainerAllocator>;

  explicit SendCommand_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit SendCommand_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::SendCommand_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<petri_interfaces::srv::SendCommand_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Event
    std::shared_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__petri_interfaces__srv__SendCommand_Event
    std::shared_ptr<petri_interfaces::srv::SendCommand_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SendCommand_Event_ & other) const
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
  bool operator!=(const SendCommand_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SendCommand_Event_

// alias to use template instance with default allocator
using SendCommand_Event =
  petri_interfaces::srv::SendCommand_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace petri_interfaces

namespace petri_interfaces
{

namespace srv
{

struct SendCommand
{
  using Request = petri_interfaces::srv::SendCommand_Request;
  using Response = petri_interfaces::srv::SendCommand_Response;
  using Event = petri_interfaces::srv::SendCommand_Event;
};

}  // namespace srv

}  // namespace petri_interfaces

#endif  // PETRI_INTERFACES__SRV__DETAIL__SEND_COMMAND__STRUCT_HPP_
