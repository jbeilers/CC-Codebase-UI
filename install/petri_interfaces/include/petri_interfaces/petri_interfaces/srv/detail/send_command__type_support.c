// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from petri_interfaces:srv/SendCommand.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "petri_interfaces/srv/detail/send_command__rosidl_typesupport_introspection_c.h"
#include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "petri_interfaces/srv/detail/send_command__functions.h"
#include "petri_interfaces/srv/detail/send_command__struct.h"


// Include directives for member types
// Member `cmd`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__srv__SendCommand_Request__init(message_memory);
}

void petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_fini_function(void * message_memory)
{
  petri_interfaces__srv__SendCommand_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_member_array[4] = {
  {
    "cmd",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Request, cmd),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "x",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Request, x),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "y",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Request, y),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "count",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Request, count),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_members = {
  "petri_interfaces__srv",  // message namespace
  "SendCommand_Request",  // message name
  4,  // number of fields
  sizeof(petri_interfaces__srv__SendCommand_Request),
  false,  // has_any_key_member_
  petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_member_array,  // message members
  petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle = {
  0,
  &petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__srv__SendCommand_Request__get_type_hash,
  &petri_interfaces__srv__SendCommand_Request__get_type_description,
  &petri_interfaces__srv__SendCommand_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Request)() {
  if (!petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "petri_interfaces/srv/detail/send_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "petri_interfaces/srv/detail/send_command__functions.h"
// already included above
// #include "petri_interfaces/srv/detail/send_command__struct.h"


// Include directives for member types
// Member `response`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__srv__SendCommand_Response__init(message_memory);
}

void petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_fini_function(void * message_memory)
{
  petri_interfaces__srv__SendCommand_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_member_array[2] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Response, response),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_members = {
  "petri_interfaces__srv",  // message namespace
  "SendCommand_Response",  // message name
  2,  // number of fields
  sizeof(petri_interfaces__srv__SendCommand_Response),
  false,  // has_any_key_member_
  petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_member_array,  // message members
  petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle = {
  0,
  &petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__srv__SendCommand_Response__get_type_hash,
  &petri_interfaces__srv__SendCommand_Response__get_type_description,
  &petri_interfaces__srv__SendCommand_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Response)() {
  if (!petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "petri_interfaces/srv/detail/send_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "petri_interfaces/srv/detail/send_command__functions.h"
// already included above
// #include "petri_interfaces/srv/detail/send_command__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "petri_interfaces/srv/send_command.h"
// Member `request`
// Member `response`
// already included above
// #include "petri_interfaces/srv/detail/send_command__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  petri_interfaces__srv__SendCommand_Event__init(message_memory);
}

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_fini_function(void * message_memory)
{
  petri_interfaces__srv__SendCommand_Event__fini(message_memory);
}

size_t petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__size_function__SendCommand_Event__request(
  const void * untyped_member)
{
  const petri_interfaces__srv__SendCommand_Request__Sequence * member =
    (const petri_interfaces__srv__SendCommand_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__request(
  const void * untyped_member, size_t index)
{
  const petri_interfaces__srv__SendCommand_Request__Sequence * member =
    (const petri_interfaces__srv__SendCommand_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__request(
  void * untyped_member, size_t index)
{
  petri_interfaces__srv__SendCommand_Request__Sequence * member =
    (petri_interfaces__srv__SendCommand_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__fetch_function__SendCommand_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const petri_interfaces__srv__SendCommand_Request * item =
    ((const petri_interfaces__srv__SendCommand_Request *)
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__request(untyped_member, index));
  petri_interfaces__srv__SendCommand_Request * value =
    (petri_interfaces__srv__SendCommand_Request *)(untyped_value);
  *value = *item;
}

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__assign_function__SendCommand_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  petri_interfaces__srv__SendCommand_Request * item =
    ((petri_interfaces__srv__SendCommand_Request *)
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__request(untyped_member, index));
  const petri_interfaces__srv__SendCommand_Request * value =
    (const petri_interfaces__srv__SendCommand_Request *)(untyped_value);
  *item = *value;
}

bool petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__resize_function__SendCommand_Event__request(
  void * untyped_member, size_t size)
{
  petri_interfaces__srv__SendCommand_Request__Sequence * member =
    (petri_interfaces__srv__SendCommand_Request__Sequence *)(untyped_member);
  petri_interfaces__srv__SendCommand_Request__Sequence__fini(member);
  return petri_interfaces__srv__SendCommand_Request__Sequence__init(member, size);
}

size_t petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__size_function__SendCommand_Event__response(
  const void * untyped_member)
{
  const petri_interfaces__srv__SendCommand_Response__Sequence * member =
    (const petri_interfaces__srv__SendCommand_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__response(
  const void * untyped_member, size_t index)
{
  const petri_interfaces__srv__SendCommand_Response__Sequence * member =
    (const petri_interfaces__srv__SendCommand_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__response(
  void * untyped_member, size_t index)
{
  petri_interfaces__srv__SendCommand_Response__Sequence * member =
    (petri_interfaces__srv__SendCommand_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__fetch_function__SendCommand_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const petri_interfaces__srv__SendCommand_Response * item =
    ((const petri_interfaces__srv__SendCommand_Response *)
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__response(untyped_member, index));
  petri_interfaces__srv__SendCommand_Response * value =
    (petri_interfaces__srv__SendCommand_Response *)(untyped_value);
  *value = *item;
}

void petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__assign_function__SendCommand_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  petri_interfaces__srv__SendCommand_Response * item =
    ((petri_interfaces__srv__SendCommand_Response *)
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__response(untyped_member, index));
  const petri_interfaces__srv__SendCommand_Response * value =
    (const petri_interfaces__srv__SendCommand_Response *)(untyped_value);
  *item = *value;
}

bool petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__resize_function__SendCommand_Event__response(
  void * untyped_member, size_t size)
{
  petri_interfaces__srv__SendCommand_Response__Sequence * member =
    (petri_interfaces__srv__SendCommand_Response__Sequence *)(untyped_member);
  petri_interfaces__srv__SendCommand_Response__Sequence__fini(member);
  return petri_interfaces__srv__SendCommand_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Event, request),  // bytes offset in struct
    NULL,  // default value
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__size_function__SendCommand_Event__request,  // size() function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__request,  // get_const(index) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__request,  // get(index) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__fetch_function__SendCommand_Event__request,  // fetch(index, &value) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__assign_function__SendCommand_Event__request,  // assign(index, value) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__resize_function__SendCommand_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(petri_interfaces__srv__SendCommand_Event, response),  // bytes offset in struct
    NULL,  // default value
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__size_function__SendCommand_Event__response,  // size() function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_const_function__SendCommand_Event__response,  // get_const(index) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__get_function__SendCommand_Event__response,  // get(index) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__fetch_function__SendCommand_Event__response,  // fetch(index, &value) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__assign_function__SendCommand_Event__response,  // assign(index, value) function pointer
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__resize_function__SendCommand_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_members = {
  "petri_interfaces__srv",  // message namespace
  "SendCommand_Event",  // message name
  3,  // number of fields
  sizeof(petri_interfaces__srv__SendCommand_Event),
  false,  // has_any_key_member_
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_member_array,  // message members
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_type_support_handle = {
  0,
  &petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_members,
  get_message_typesupport_handle_function,
  &petri_interfaces__srv__SendCommand_Event__get_type_hash,
  &petri_interfaces__srv__SendCommand_Event__get_type_description,
  &petri_interfaces__srv__SendCommand_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Event)() {
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Request)();
  petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Response)();
  if (!petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_type_support_handle.typesupport_identifier) {
    petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "petri_interfaces/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "petri_interfaces/srv/detail/send_command__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_members = {
  "petri_interfaces__srv",  // service namespace
  "SendCommand",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle,
  NULL,  // response message
  // petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle
  NULL  // event_message
  // petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle
};


static rosidl_service_type_support_t petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_type_support_handle = {
  0,
  &petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_members,
  get_service_typesupport_handle_function,
  &petri_interfaces__srv__SendCommand_Request__rosidl_typesupport_introspection_c__SendCommand_Request_message_type_support_handle,
  &petri_interfaces__srv__SendCommand_Response__rosidl_typesupport_introspection_c__SendCommand_Response_message_type_support_handle,
  &petri_interfaces__srv__SendCommand_Event__rosidl_typesupport_introspection_c__SendCommand_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    petri_interfaces,
    srv,
    SendCommand
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    petri_interfaces,
    srv,
    SendCommand
  ),
  &petri_interfaces__srv__SendCommand__get_type_hash,
  &petri_interfaces__srv__SendCommand__get_type_description,
  &petri_interfaces__srv__SendCommand__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_petri_interfaces
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand)(void) {
  if (!petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_type_support_handle.typesupport_identifier) {
    petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, petri_interfaces, srv, SendCommand_Event)()->data;
  }

  return &petri_interfaces__srv__detail__send_command__rosidl_typesupport_introspection_c__SendCommand_service_type_support_handle;
}
