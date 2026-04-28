// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "petri_interfaces/msg/detail/machine_state__rosidl_typesupport_introspection_c.h"
#include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "petri_interfaces/msg/detail/machine_state__functions.h"
#include "petri_interfaces/msg/detail/machine_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__msg__MachineState__init(message_memory);
}

void petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_fini_function(void * message_memory)
{
  petri_interfaces__msg__MachineState__fini(message_memory);
}

size_t petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__size_function__MachineState__screw_pos_mm(
  const void * untyped_member)
{
  (void)untyped_member;
  return 4;
}

const void * petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_const_function__MachineState__screw_pos_mm(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_function__MachineState__screw_pos_mm(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__fetch_function__MachineState__screw_pos_mm(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_const_function__MachineState__screw_pos_mm(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__assign_function__MachineState__screw_pos_mm(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_function__MachineState__screw_pos_mm(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_member_array[13] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_x_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_x_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_y_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_y_mm),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_vx_mm_s",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_vx_mm_s),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_vy_mm_s",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_vy_mm_s),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_homed",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_homed),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "gantry_moving",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, gantry_moving),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "screw_pos_mm",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    4,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, screw_pos_mm),  // bytes offset in struct
    NULL,  // default value
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__size_function__MachineState__screw_pos_mm,  // size() function pointer
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_const_function__MachineState__screw_pos_mm,  // get_const(index) function pointer
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__get_function__MachineState__screw_pos_mm,  // get(index) function pointer
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__fetch_function__MachineState__screw_pos_mm,  // fetch(index, &value) function pointer
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__assign_function__MachineState__screw_pos_mm,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "switch_x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, switch_x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "switch_y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, switch_y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "switch_z",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, switch_z),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "teensy_connected",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__msg__MachineState, teensy_connected),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_members = {
  "petri_interfaces__msg",  // message namespace
  "MachineState",  // message name
  13,  // number of fields
  sizeof(petri_interfaces__msg__MachineState),
  false,  // has_any_key_member_
  petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_member_array,  // message members
  petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_type_support_handle = {
  0,
  &petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__msg__MachineState__get_type_hash,
  &petri_interfaces__msg__MachineState__get_type_description,
  &petri_interfaces__msg__MachineState__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, msg, MachineState)() {
  petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__msg__MachineState__rosidl_typesupport_introspection_c__MachineState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
