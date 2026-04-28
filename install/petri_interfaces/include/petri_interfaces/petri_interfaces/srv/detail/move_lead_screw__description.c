// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from petri_interfaces:srv/MoveLeadScrew.idl
// generated code does not contain a copyright notice

#include "petri_interfaces/srv/detail/move_lead_screw__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__MoveLeadScrew__get_type_hash(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xe6, 0x91, 0x03, 0xc8, 0xa5, 0xd3, 0x5d, 0x18,
      0x74, 0xcc, 0x64, 0x82, 0x8d, 0xd0, 0xa6, 0xc6,
      0x57, 0x1f, 0x1c, 0x8b, 0x0c, 0xec, 0xd8, 0xdb,
      0xd3, 0x18, 0x05, 0xcd, 0xdc, 0xa7, 0x85, 0x1d,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__MoveLeadScrew_Request__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4c, 0x37, 0x12, 0x9c, 0x15, 0xa0, 0x56, 0xc8,
      0xec, 0xd5, 0xc6, 0x7e, 0xb8, 0x12, 0x6a, 0x14,
      0xc7, 0xe9, 0x51, 0x40, 0xbf, 0xda, 0x92, 0xf7,
      0x8b, 0x14, 0x85, 0xec, 0xd2, 0xcb, 0x1a, 0x2e,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__MoveLeadScrew_Response__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xd2, 0xe8, 0x5b, 0xb8, 0xce, 0xc5, 0xb2, 0x35,
      0xf4, 0x71, 0xdf, 0x94, 0x9f, 0xad, 0x34, 0x80,
      0xda, 0x5b, 0x03, 0x30, 0x6a, 0x54, 0x32, 0xed,
      0xbe, 0x61, 0x15, 0x4a, 0x7e, 0xd7, 0xb5, 0x3d,
    }};
  return &hash;
}

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__srv__MoveLeadScrew_Event__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x57, 0xdf, 0x67, 0xc6, 0xf5, 0x4a, 0x28, 0x07,
      0xdc, 0xf7, 0xf3, 0xde, 0xb0, 0xf8, 0x6d, 0xe4,
      0xe2, 0x99, 0x2a, 0x44, 0x08, 0xc8, 0xeb, 0x68,
      0x25, 0x71, 0xd9, 0xcb, 0xaa, 0xf4, 0x4a, 0x1b,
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

static char petri_interfaces__srv__MoveLeadScrew__TYPE_NAME[] = "petri_interfaces/srv/MoveLeadScrew";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char petri_interfaces__srv__MoveLeadScrew_Event__TYPE_NAME[] = "petri_interfaces/srv/MoveLeadScrew_Event";
static char petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME[] = "petri_interfaces/srv/MoveLeadScrew_Request";
static char petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME[] = "petri_interfaces/srv/MoveLeadScrew_Response";
static char service_msgs__msg__ServiceEventInfo__TYPE_NAME[] = "service_msgs/msg/ServiceEventInfo";

// Define type names, field names, and default values
static char petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__request_message[] = "request_message";
static char petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__response_message[] = "response_message";
static char petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__event_message[] = "event_message";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__MoveLeadScrew__FIELDS[] = {
  {
    {petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__request_message, 15, 15},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__response_message, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew__FIELD_NAME__event_message, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {petri_interfaces__srv__MoveLeadScrew_Event__TYPE_NAME, 40, 40},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__srv__MoveLeadScrew__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Event__TYPE_NAME, 40, 40},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__MoveLeadScrew__get_type_description(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__MoveLeadScrew__TYPE_NAME, 34, 34},
      {petri_interfaces__srv__MoveLeadScrew__FIELDS, 3, 3},
    },
    {petri_interfaces__srv__MoveLeadScrew__REFERENCED_TYPE_DESCRIPTIONS, 5, 5},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = petri_interfaces__srv__MoveLeadScrew_Event__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = petri_interfaces__srv__MoveLeadScrew_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[3].fields = petri_interfaces__srv__MoveLeadScrew_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[4].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__screw_id[] = "screw_id";
static char petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__dist_mm[] = "dist_mm";
static char petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__speed_mm_s[] = "speed_mm_s";
static char petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__direction_up[] = "direction_up";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__MoveLeadScrew_Request__FIELDS[] = {
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__screw_id, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__dist_mm, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__speed_mm_s, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__FIELD_NAME__direction_up, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__MoveLeadScrew_Request__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
      {petri_interfaces__srv__MoveLeadScrew_Request__FIELDS, 4, 4},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__MoveLeadScrew_Response__FIELD_NAME__success[] = "success";
static char petri_interfaces__srv__MoveLeadScrew_Response__FIELD_NAME__message[] = "message";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__MoveLeadScrew_Response__FIELDS[] = {
  {
    {petri_interfaces__srv__MoveLeadScrew_Response__FIELD_NAME__success, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Response__FIELD_NAME__message, 7, 7},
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
petri_interfaces__srv__MoveLeadScrew_Response__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
      {petri_interfaces__srv__MoveLeadScrew_Response__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}
// Define type names, field names, and default values
static char petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__info[] = "info";
static char petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__request[] = "request";
static char petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__response[] = "response";

static rosidl_runtime_c__type_description__Field petri_interfaces__srv__MoveLeadScrew_Event__FIELDS[] = {
  {
    {petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__info, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__request, 7, 7},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Event__FIELD_NAME__response, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_BOUNDED_SEQUENCE,
      1,
      0,
      {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__srv__MoveLeadScrew_Event__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
    {NULL, 0, 0},
  },
  {
    {service_msgs__msg__ServiceEventInfo__TYPE_NAME, 33, 33},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__srv__MoveLeadScrew_Event__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__srv__MoveLeadScrew_Event__TYPE_NAME, 40, 40},
      {petri_interfaces__srv__MoveLeadScrew_Event__FIELDS, 3, 3},
    },
    {petri_interfaces__srv__MoveLeadScrew_Event__REFERENCED_TYPE_DESCRIPTIONS, 4, 4},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[1].fields = petri_interfaces__srv__MoveLeadScrew_Request__get_type_description(NULL)->type_description.fields;
    description.referenced_type_descriptions.data[2].fields = petri_interfaces__srv__MoveLeadScrew_Response__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&service_msgs__msg__ServiceEventInfo__EXPECTED_HASH, service_msgs__msg__ServiceEventInfo__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[3].fields = service_msgs__msg__ServiceEventInfo__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# MoveLeadScrew.srv\n"
  "# Move one lead screw by a fixed distance in a given direction.\n"
  "\n"
  "uint8   screw_id      # 0=Device1_Screw1, 1=Device1_Screw2, 2=Device2_Screw1, 3=Device2_Screw2\n"
  "float32 dist_mm       # Distance to travel (mm)\n"
  "float32 speed_mm_s    # Travel speed (mm/s); 0 = use firmware default\n"
  "bool    direction_up  # true = up, false = down\n"
  "---\n"
  "bool   success\n"
  "string message";

static char srv_encoding[] = "srv";
static char implicit_encoding[] = "implicit";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__MoveLeadScrew__get_individual_type_description_source(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__MoveLeadScrew__TYPE_NAME, 34, 34},
    {srv_encoding, 3, 3},
    {toplevel_type_raw_source, 380, 380},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__MoveLeadScrew_Request__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__MoveLeadScrew_Request__TYPE_NAME, 42, 42},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__MoveLeadScrew_Response__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__MoveLeadScrew_Response__TYPE_NAME, 43, 43},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__srv__MoveLeadScrew_Event__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__srv__MoveLeadScrew_Event__TYPE_NAME, 40, 40},
    {implicit_encoding, 8, 8},
    {NULL, 0, 0},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__MoveLeadScrew__get_type_description_sources(
  const rosidl_service_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[6];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 6, 6};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__MoveLeadScrew__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *petri_interfaces__srv__MoveLeadScrew_Event__get_individual_type_description_source(NULL);
    sources[3] = *petri_interfaces__srv__MoveLeadScrew_Request__get_individual_type_description_source(NULL);
    sources[4] = *petri_interfaces__srv__MoveLeadScrew_Response__get_individual_type_description_source(NULL);
    sources[5] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__MoveLeadScrew_Request__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__MoveLeadScrew_Request__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__MoveLeadScrew_Response__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__MoveLeadScrew_Response__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__srv__MoveLeadScrew_Event__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[5];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 5, 5};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__srv__MoveLeadScrew_Event__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *petri_interfaces__srv__MoveLeadScrew_Request__get_individual_type_description_source(NULL);
    sources[3] = *petri_interfaces__srv__MoveLeadScrew_Response__get_individual_type_description_source(NULL);
    sources[4] = *service_msgs__msg__ServiceEventInfo__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
