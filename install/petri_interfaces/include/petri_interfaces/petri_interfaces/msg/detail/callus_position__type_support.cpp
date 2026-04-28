// generated from rosidl_typesupport_introspection_cpp/resource/idl__type_support.cpp.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

#include "array"
#include "cstddef"
#include "string"
#include "vector"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_interface/macros.h"
#include "petri_interfaces/msg/detail/callus_position__functions.h"
#include "petri_interfaces/msg/detail/callus_position__struct.hpp"
#include "rosidl_typesupport_introspection_cpp/field_types.hpp"
#include "rosidl_typesupport_introspection_cpp/identifier.hpp"
#include "rosidl_typesupport_introspection_cpp/message_introspection.hpp"
#include "rosidl_typesupport_introspection_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_introspection_cpp/visibility_control.h"

namespace petri_interfaces
{

namespace msg
{

namespace rosidl_typesupport_introspection_cpp
{

void CallusPosition_init_function(
  void * message_memory, rosidl_runtime_cpp::MessageInitialization _init)
{
  new (message_memory) petri_interfaces::msg::CallusPosition(_init);
}

void CallusPosition_fini_function(void * message_memory)
{
  auto typed_message = static_cast<petri_interfaces::msg::CallusPosition *>(message_memory);
  typed_message->~CallusPosition();
}

static const ::rosidl_typesupport_introspection_cpp::MessageMember CallusPosition_message_member_array[2] = {
  {
    "x_mm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces::msg::CallusPosition, x_mm),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  },
  {
    "y_mm",  // name
    ::rosidl_typesupport_introspection_cpp::ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    nullptr,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces::msg::CallusPosition, y_mm),  // bytes offset in struct
    nullptr,  // default value
    nullptr,  // size() function pointer
    nullptr,  // get_const(index) function pointer
    nullptr,  // get(index) function pointer
    nullptr,  // fetch(index, &value) function pointer
    nullptr,  // assign(index, value) function pointer
    nullptr  // resize(index) function pointer
  }
};

static const ::rosidl_typesupport_introspection_cpp::MessageMembers CallusPosition_message_members = {
  "petri_interfaces::msg",  // message namespace
  "CallusPosition",  // message name
  2,  // number of fields
  sizeof(petri_interfaces::msg::CallusPosition),
  false,  // has_any_key_member_
  CallusPosition_message_member_array,  // message members
  CallusPosition_init_function,  // function to initialize message memory (memory has to be allocated)
  CallusPosition_fini_function  // function to terminate message instance (will not free memory)
};

static const rosidl_message_type_support_t CallusPosition_message_type_support_handle = {
  ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  &CallusPosition_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__msg__CallusPosition__get_type_hash,
  &petri_interfaces__msg__CallusPosition__get_type_description,
  &petri_interfaces__msg__CallusPosition__get_type_description_sources,
};

}  // namespace rosidl_typesupport_introspection_cpp

}  // namespace msg

}  // namespace petri_interfaces


namespace rosidl_typesupport_introspection_cpp
{

template<>
ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<petri_interfaces::msg::CallusPosition>()
{
  return &::petri_interfaces::msg::rosidl_typesupport_introspection_cpp::CallusPosition_message_type_support_handle;
}

}  // namespace rosidl_typesupport_introspection_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_INTROSPECTION_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, petri_interfaces, msg, CallusPosition)() {
  return &::petri_interfaces::msg::rosidl_typesupport_introspection_cpp::CallusPosition_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
