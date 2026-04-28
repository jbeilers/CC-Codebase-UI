// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from petri_interfaces:msg/CallusMap.idl
// generated code does not contain a copyright notice

#include "petri_interfaces/msg/detail/callus_map__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__msg__CallusMap__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0x4a, 0xdf, 0xba, 0x9d, 0x14, 0x81, 0x62, 0x09,
      0xe6, 0x92, 0xc2, 0x9e, 0x7c, 0xad, 0x83, 0xc2,
      0xcf, 0x93, 0xcf, 0xab, 0xf9, 0x21, 0x8a, 0xf9,
      0x68, 0x8a, 0x06, 0x14, 0xc3, 0x35, 0xa5, 0x7a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types
#include "builtin_interfaces/msg/detail/time__functions.h"
#include "petri_interfaces/msg/detail/callus_position__functions.h"
#include "std_msgs/msg/detail/header__functions.h"

// Hashes for external referenced types
#ifndef NDEBUG
static const rosidl_type_hash_t builtin_interfaces__msg__Time__EXPECTED_HASH = {1, {
    0xb1, 0x06, 0x23, 0x5e, 0x25, 0xa4, 0xc5, 0xed,
    0x35, 0x09, 0x8a, 0xa0, 0xa6, 0x1a, 0x3e, 0xe9,
    0xc9, 0xb1, 0x8d, 0x19, 0x7f, 0x39, 0x8b, 0x0e,
    0x42, 0x06, 0xce, 0xa9, 0xac, 0xf9, 0xc1, 0x97,
  }};
static const rosidl_type_hash_t petri_interfaces__msg__CallusPosition__EXPECTED_HASH = {1, {
    0xbd, 0x20, 0x93, 0xe1, 0xf9, 0x2a, 0xf7, 0x62,
    0xba, 0xec, 0xdf, 0x53, 0xb1, 0xf1, 0xdb, 0x6a,
    0x38, 0xb1, 0xef, 0xc0, 0x7e, 0x7d, 0x84, 0x21,
    0x9f, 0x64, 0xf0, 0x3c, 0xb3, 0x15, 0xd5, 0x0a,
  }};
static const rosidl_type_hash_t std_msgs__msg__Header__EXPECTED_HASH = {1, {
    0xf4, 0x9f, 0xb3, 0xae, 0x2c, 0xf0, 0x70, 0xf7,
    0x93, 0x64, 0x5f, 0xf7, 0x49, 0x68, 0x3a, 0xc6,
    0xb0, 0x62, 0x03, 0xe4, 0x1c, 0x89, 0x1e, 0x17,
    0x70, 0x1b, 0x1c, 0xb5, 0x97, 0xce, 0x6a, 0x01,
  }};
#endif

static char petri_interfaces__msg__CallusMap__TYPE_NAME[] = "petri_interfaces/msg/CallusMap";
static char builtin_interfaces__msg__Time__TYPE_NAME[] = "builtin_interfaces/msg/Time";
static char petri_interfaces__msg__CallusPosition__TYPE_NAME[] = "petri_interfaces/msg/CallusPosition";
static char std_msgs__msg__Header__TYPE_NAME[] = "std_msgs/msg/Header";

// Define type names, field names, and default values
static char petri_interfaces__msg__CallusMap__FIELD_NAME__header[] = "header";
static char petri_interfaces__msg__CallusMap__FIELD_NAME__calluses[] = "calluses";
static char petri_interfaces__msg__CallusMap__FIELD_NAME__dish_center_x_mm[] = "dish_center_x_mm";
static char petri_interfaces__msg__CallusMap__FIELD_NAME__dish_center_y_mm[] = "dish_center_y_mm";
static char petri_interfaces__msg__CallusMap__FIELD_NAME__dish_radius_mm[] = "dish_radius_mm";
static char petri_interfaces__msg__CallusMap__FIELD_NAME__dish_valid[] = "dish_valid";

static rosidl_runtime_c__type_description__Field petri_interfaces__msg__CallusMap__FIELDS[] = {
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__header, 6, 6},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE,
      0,
      0,
      {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__calluses, 8, 8},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_NESTED_TYPE_UNBOUNDED_SEQUENCE,
      0,
      0,
      {petri_interfaces__msg__CallusPosition__TYPE_NAME, 35, 35},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__dish_center_x_mm, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__dish_center_y_mm, 16, 16},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__dish_radius_mm, 14, 14},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusMap__FIELD_NAME__dish_valid, 10, 10},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_BOOLEAN,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

static rosidl_runtime_c__type_description__IndividualTypeDescription petri_interfaces__msg__CallusMap__REFERENCED_TYPE_DESCRIPTIONS[] = {
  {
    {builtin_interfaces__msg__Time__TYPE_NAME, 27, 27},
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusPosition__TYPE_NAME, 35, 35},
    {NULL, 0, 0},
  },
  {
    {std_msgs__msg__Header__TYPE_NAME, 19, 19},
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__msg__CallusMap__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__msg__CallusMap__TYPE_NAME, 30, 30},
      {petri_interfaces__msg__CallusMap__FIELDS, 6, 6},
    },
    {petri_interfaces__msg__CallusMap__REFERENCED_TYPE_DESCRIPTIONS, 3, 3},
  };
  if (!constructed) {
    assert(0 == memcmp(&builtin_interfaces__msg__Time__EXPECTED_HASH, builtin_interfaces__msg__Time__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[0].fields = builtin_interfaces__msg__Time__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&petri_interfaces__msg__CallusPosition__EXPECTED_HASH, petri_interfaces__msg__CallusPosition__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[1].fields = petri_interfaces__msg__CallusPosition__get_type_description(NULL)->type_description.fields;
    assert(0 == memcmp(&std_msgs__msg__Header__EXPECTED_HASH, std_msgs__msg__Header__get_type_hash(NULL), sizeof(rosidl_type_hash_t)));
    description.referenced_type_descriptions.data[2].fields = std_msgs__msg__Header__get_type_description(NULL)->type_description.fields;
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# CallusMap.msg\n"
  "# Result of a full dish scan: callus positions + dish geometry.\n"
  "\n"
  "std_msgs/Header header\n"
  "\n"
  "# Detected callus positions\n"
  "petri_interfaces/CallusPosition[] calluses\n"
  "\n"
  "# Dish outline (from wide-shadow detection)\n"
  "float32 dish_center_x_mm\n"
  "float32 dish_center_y_mm\n"
  "float32 dish_radius_mm\n"
  "bool    dish_valid";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__msg__CallusMap__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__msg__CallusMap__TYPE_NAME, 30, 30},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 313, 313},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__msg__CallusMap__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[4];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 4, 4};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__msg__CallusMap__get_individual_type_description_source(NULL),
    sources[1] = *builtin_interfaces__msg__Time__get_individual_type_description_source(NULL);
    sources[2] = *petri_interfaces__msg__CallusPosition__get_individual_type_description_source(NULL);
    sources[3] = *std_msgs__msg__Header__get_individual_type_description_source(NULL);
    constructed = true;
  }
  return &source_sequence;
}
