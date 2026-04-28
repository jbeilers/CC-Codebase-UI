// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from petri_interfaces:msg/MachineState.idl
// generated code does not contain a copyright notice

#include "petri_interfaces/msg/detail/machine_state__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__msg__MachineState__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x07, 0xf4, 0x2c, 0x32, 0xdd, 0xe5, 0xf9, 0x61,
      0xaa, 0x0f, 0x9d, 0x11, 0x02, 0xa4, 0xc9, 0xee,
      0xba, 0x64, 0xc8, 0xcc, 0x68, 0x40, 0x0e, 0xd9,
      0x1d, 0x60, 0x80, 0x44, 0x6e, 0xdb, 0x5b, 0xb8,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char petri_interfaces__msg__MachineState__TYPE_NAME[] = "petri_interfaces/msg/MachineState";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char petri_interfaces__msg__MachineState__FIELD_NAME__header[] = "header";
static char petri_interfaces__msg__MachineState__FIELD_NAME__status[] = "status";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_x_mm[] = "gantry_x_mm";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_y_mm[] = "gantry_y_mm";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_vx_mm_s[] = "gantry_vx_mm_s";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_vy_mm_s[] = "gantry_vy_mm_s";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_homed[] = "gantry_homed";
static char petri_interfaces__msg__MachineState__FIELD_NAME__gantry_moving[] = "gantry_moving";
static char petri_interfaces__msg__MachineState__FIELD_NAME__screw_pos_mm[] = "screw_pos_mm";
static char petri_interfaces__msg__MachineState__FIELD_NAME__switch_x[] = "switch_x";
static char petri_interfaces__msg__MachineState__FIELD_NAME__switch_y[] = "switch_y";
static char petri_interfaces__msg__MachineState__FIELD_NAME__switch_z[] = "switch_z";
static char petri_interfaces__msg__MachineState__FIELD_NAME__teensy_connected[] = "teensy_connected";

static rosidl_runtime_c__type_description__Field petri_interfaces__msg__MachineState__FIELDS[] = {
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__status, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_UINT8,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_x_mm, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_y_mm, 11, 11},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_vx_mm_s, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_vy_mm_s, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_homed, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__gantry_moving, 13, 13},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__screw_pos_mm, 12, 12},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT_ARRAY,
      4,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__switch_x, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__switch_y, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__switch_z, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__MachineState__FIELD_NAME__teensy_connected, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__msg__MachineState__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__msg__MachineState__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__msg__MachineState__TYPE_NAME, 33, 33},
      {petri_interfaces__msg__MachineState__FIELDS, 13, 13},
    },
    {petri_interfaces__msg__MachineState__REFERENCED_TYPE_DESCRIPTIONS, 2, 2},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# MachineState.msg\n"
  "# Published by teensy_bridge at ~10 Hz from Teensy JSON status broadcasts.\n"
  "\n"
  "std_msgs/Header header\n"
  "\n"
  "# System status enum (mirrors Teensy SystemStatus)\n"
  "uint8 STATUS_IDLE    = 0\n"
  "uint8 STATUS_HOMING  = 1\n"
  "uint8 STATUS_RUNNING = 2\n"
  "uint8 STATUS_PAUSED  = 3\n"
  "uint8 STATUS_FAULT   = 4\n"
  "uint8 STATUS_ESTOP   = 5\n"
  "\n"
  "uint8 status\n"
  "\n"
  "# Gantry\n"
  "float32 gantry_x_mm\n"
  "float32 gantry_y_mm\n"
  "float32 gantry_vx_mm_s\n"
  "float32 gantry_vy_mm_s\n"
  "bool    gantry_homed\n"
  "bool    gantry_moving\n"
  "\n"
  "# Lead screws (4x)\n"
  "float32[4] screw_pos_mm\n"
  "\n"
  "# Limit switches\n"
  "bool switch_x\n"
  "bool switch_y\n"
  "bool switch_z\n"
  "\n"
  "# Connection\n"
  "bool teensy_connected";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__msg__MachineState__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__msg__MachineState__TYPE_NAME, 33, 33},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 613, 613},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__msg__MachineState__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[3];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 3, 3};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__msg__MachineState__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
