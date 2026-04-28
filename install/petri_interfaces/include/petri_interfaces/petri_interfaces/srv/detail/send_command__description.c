// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from petri_interfaces:srv/SendCommand.idl
// generated code does not contain a copyright notice

#include "petri_interfaces/srv/detail/send_command__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__SendCommand__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x38, 0x68, 0x1c, 0x1e, 0xf6, 0x3d, 0x08, 0x96,
      0xc9, 0x31, 0x35, 0xf8, 0xff, 0x05, 0x89, 0xfb,
      0x14, 0x7a, 0xaa, 0x20, 0x17, 0x3e, 0xb7, 0xd4,
      0x95, 0x79, 0xea, 0x85, 0x14, 0xc3, 0x8d, 0x68,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__SendCommand_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x7c, 0x20, 0x58, 0x61, 0xb0, 0xe8, 0x6b, 0x35,
      0x21, 0x51, 0xe1, 0x06, 0x17, 0xc3, 0x83, 0x5d,
      0xa1, 0x64, 0xd1, 0x12, 0xbe, 0xec, 0x0c, 0xa8,
      0x1a, 0x60, 0x04, 0x41, 0xbc, 0x38, 0x71, 0xc4,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__SendCommand_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4b, 0x68, 0x4a, 0x8c, 0xc5, 0x2d, 0xa7, 0x3f,
      0x22, 0x16, 0x05, 0xd9, 0x0b, 0x91, 0x5d, 0x5f,
      0xf0, 0x9b, 0xdb, 0xc9, 0x20, 0x1e, 0x70, 0x4c,
      0xa4, 0x18, 0x51, 0x65, 0x00, 0xd5, 0x6b, 0xff,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__SendCommand_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x28, 0xf6, 0x96, 0xc5, 0x18, 0x1c, 0xd3, 0xc5,
      0xbd, 0x8b, 0x01, 0x7a, 0x63, 0xe7, 0xd8, 0xc9,
      0x0a, 0xee, 0x1f, 0xcf, 0x6d, 0xa7, 0x88, 0x96,
      0x65, 0xd4, 0x00, 0x54, 0x52, 0x97, 0xd0, 0x27,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "service_msgs/msg/detail/service_event_info__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t service_msgs__msg__ServiceEventInfo__EXPECTED_HASH = {1, {
    0x41, 0xbc, 0xbb, 0xe0, 0x7a, 0x75, 0xc9, 0xb5,
    0x2b, 0xc9, 0x6b, 0xfd, 0x5c, 0x24, 0xd7, 0xf0,
    0xfc, 0x0a, 0x08, 0xc0, 0xcb, 0x79, 0x21, 0xb3,
    0x37, 0x3c, 0x57, 0x32, 0x34, 0x5a, 0x6f, 0x45,
  }};
#endif

static char petri_interfaces__srv__SendCommand__TYPE_NAME[] = "petri_interfaces/srv/SendCommand";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char petri_interfaces__srv__SendCommand_Event__TYPE_NAME[] = "petri_interfaces/srv/SendCommand_Event";
static char petri_interfaces__srv__SendCommand_Request__TYPE_NAME[] = "petri_interfaces/srv/SendCommand_Request";
static char petri_interfaces__srv__SendCommand_Response__TYPE_NAME[] = "petri_interfaces/srv/SendCommand_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char petri_interfaces__srv__SendCommand__FIELD_NAME__request_message[] = "request_message";
static char petri_interfaces__srv__SendCommand__FIELD_NAME__response_message[] = "response_message";
static char petri_interfaces__srv__SendCommand__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__SendCommand__FIELDS[] = {
  {
    {petri_interfaces__srv__SendCommand__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__SendCommand_Event__TYPE_NAME, 38, 38},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__srv__SendCommand__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Event__TYPE_NAME, 38, 38},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__SendCommand__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__SendCommand__TYPE_NAME, 32, 32},
      {petri_interfaces__srv__SendCommand__FIELDS, 3, 3},
    },
    {petri_interfaces__srv__SendCommand__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = petri_interfaces__srv__SendCommand_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = petri_interfaces__srv__SendCommand_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = petri_interfaces__srv__SendCommand_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__SendCommand_Request__FIELD_NAME__cmd[] = "cmd";
static char petri_interfaces__srv__SendCommand_Request__FIELD_NAME__x[] = "x";
static char petri_interfaces__srv__SendCommand_Request__FIELD_NAME__y[] = "y";
static char petri_interfaces__srv__SendCommand_Request__FIELD_NAME__count[] = "count";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__SendCommand_Request__FIELDS[] = {
  {
    {petri_interfaces__srv__SendCommand_Request__FIELD_NAME__cmd, 3, 3},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Request__FIELD_NAME__x, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Request__FIELD_NAME__y, 1, 1},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Request__FIELD_NAME__count, 5, 5},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__SendCommand_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
      {petri_interfaces__srv__SendCommand_Request__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__SendCommand_Response__FIELD_NAME__success[] = "success";
static char petri_interfaces__srv__SendCommand_Response__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__SendCommand_Response__FIELDS[] = {
  {
    {petri_interfaces__srv__SendCommand_Response__FIELD_NAME__success, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Response__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_STRING,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__SendCommand_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
      {petri_interfaces__srv__SendCommand_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__SendCommand_Event__FIELD_NAME__info[] = "info";
static char petri_interfaces__srv__SendCommand_Event__FIELD_NAME__request[] = "request";
static char petri_interfaces__srv__SendCommand_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__SendCommand_Event__FIELDS[] = {
  {
    {petri_interfaces__srv__SendCommand_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__srv__SendCommand_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__SendCommand_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__SendCommand_Event__TYPE_NAME, 38, 38},
      {petri_interfaces__srv__SendCommand_Event__FIELDS, 3, 3},
    },
    {petri_interfaces__srv__SendCommand_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = petri_interfaces__srv__SendCommand_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = petri_interfaces__srv__SendCommand_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# SendCommand.srv\n"
  "# Low-level: send an arbitrary JSON command to the Teensy and get the ack.\n"
  "# Use higher-level services/actions where possible.\n"
  "\n"
  "string cmd       # e.g. \"home\", \"stop\", \"estop\", \"status\"\n"
  "float32 x        # Optional param\n"
  "float32 y        # Optional param\n"
  "uint8   count    # Optional param\n"
  "---\n"
  "bool   success\n"
  "string response  # Raw response string from Teensy, or error message";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__SendCommand__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__SendCommand__TYPE_NAME, 32, 32},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 394, 394},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__SendCommand_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__SendCommand_Request__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__SendCommand_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__SendCommand_Response__TYPE_NAME, 41, 41},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__SendCommand_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__SendCommand_Event__TYPE_NAME, 38, 38},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__SendCommand__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__SendCommand__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *petri_interfaces__srv__SendCommand_Event__get_individual_type_description_source(NULL);
    sources[3] = *petri_interfaces__srv__SendCommand_Request__get_individual_type_description_source(NULL);
    sources[4] = *petri_interfaces__srv__SendCommand_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__SendCommand_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__SendCommand_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__SendCommand_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__SendCommand_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__SendCommand_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__SendCommand_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *petri_interfaces__srv__SendCommand_Request__get_individual_type_description_source(NULL);
    sources[3] = *petri_interfaces__srv__SendCommand_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
