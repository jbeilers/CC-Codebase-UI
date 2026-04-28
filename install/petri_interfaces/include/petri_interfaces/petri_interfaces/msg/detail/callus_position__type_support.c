// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "petri_interfaces/msg/detail/callus_position__rosidl_typesupport_introspection_c.h"
#include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "petri_interfaces/msg/detail/callus_position__functions.h"
#include "petri_interfaces/msg/detail/callus_position__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__msg__CallusPosition__init(message_memory);
}

void petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_fini_function(void * message_memory)
{
  petri_interfaces__msg__CallusPosition__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_member_array[2] = {
  {
    "x_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusPosition, x_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__CallusPosition, y_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_members = {
  "petri_interfaces__msg",  // message namespace
  "CallusPosition",  // message name
  2,  // number of fields
  sizeof(petri_interfaces__msg__CallusPosition),
  false,  // has_any_key_member_
  petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_member_array,  // message members
  petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_type_support_handle = {
  0,
  &petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__msg__CallusPosition__get_type_hash,
  &petri_interfaces__msg__CallusPosition__get_type_description,
  &petri_interfaces__msg__CallusPosition__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, msg, CallusPosition)() {
  if (!petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__msg__CallusPosition__rosidl_typesupport_introspection_c__CallusPosition_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
