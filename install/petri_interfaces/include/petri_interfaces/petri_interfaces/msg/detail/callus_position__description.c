// generated from rosidl_generator_c/resource/idl__description.c.em
// with input from petri_interfaces:msg/CallusPosition.idl
// generated code does not contain a copyright notice

#include "petri_interfaces/msg/detail/callus_position__functions.h"

ROSIDL_GENERATOR_C_PUBLIC_petri_interfaces
const rosidl_type_hash_t *
petri_interfaces__msg__CallusPosition__get_type_hash(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_type_hash_t hash = {1, {
      0xbd, 0x20, 0x93, 0xe1, 0xf9, 0x2a, 0xf7, 0x62,
      0xba, 0xec, 0xdf, 0x53, 0xb1, 0xf1, 0xdb, 0x6a,
      0x38, 0xb1, 0xef, 0xc0, 0x7e, 0x7d, 0x84, 0x21,
      0x9f, 0x64, 0xf0, 0x3c, 0xb3, 0x15, 0xd5, 0x0a,
    }};
  return &hash;
}

#include <assert.h>
#include <string.h>

// Include directives for referenced types

// Hashes for external referenced types
#ifndef NDEBUG
#endif

static char petri_interfaces__msg__CallusPosition__TYPE_NAME[] = "petri_interfaces/msg/CallusPosition";

// Define type names, field names, and default values
static char petri_interfaces__msg__CallusPosition__FIELD_NAME__x_mm[] = "x_mm";
static char petri_interfaces__msg__CallusPosition__FIELD_NAME__y_mm[] = "y_mm";

static rosidl_runtime_c__type_description__Field petri_interfaces__msg__CallusPosition__FIELDS[] = {
  {
    {petri_interfaces__msg__CallusPosition__FIELD_NAME__x_mm, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
  {
    {petri_interfaces__msg__CallusPosition__FIELD_NAME__y_mm, 4, 4},
    {
      rosidl_runtime_c__type_description__FieldType__FIELD_TYPE_FLOAT,
      0,
      0,
      {NULL, 0, 0},
    },
    {NULL, 0, 0},
  },
};

const rosidl_runtime_c__type_description__TypeDescription *
petri_interfaces__msg__CallusPosition__get_type_description(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static bool constructed = false;
  static const rosidl_runtime_c__type_description__TypeDescription description = {
    {
      {petri_interfaces__msg__CallusPosition__TYPE_NAME, 35, 35},
      {petri_interfaces__msg__CallusPosition__FIELDS, 2, 2},
    },
    {NULL, 0, 0},
  };
  if (!constructed) {
    constructed = true;
  }
  return &description;
}

static char toplevel_type_raw_source[] =
  "# CallusPosition.msg\n"
  "# A single detected callus position in machine coordinates.\n"
  "\n"
  "float32 x_mm   # X position in gantry frame\n"
  "float32 y_mm   # Y position in gantry frame";

static char msg_encoding[] = "msg";

// Define all individual source functions

const rosidl_runtime_c__type_description__TypeSource *
petri_interfaces__msg__CallusPosition__get_individual_type_description_source(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static const rosidl_runtime_c__type_description__TypeSource source = {
    {petri_interfaces__msg__CallusPosition__TYPE_NAME, 35, 35},
    {msg_encoding, 3, 3},
    {toplevel_type_raw_source, 170, 170},
  };
  return &source;
}

const rosidl_runtime_c__type_description__TypeSource__Sequence *
petri_interfaces__msg__CallusPosition__get_type_description_sources(
  const rosidl_message_type_support_t * type_support)
{
  (void)type_support;
  static rosidl_runtime_c__type_description__TypeSource sources[1];
  static const rosidl_runtime_c__type_description__TypeSource__Sequence source_sequence = {sources, 1, 1};
  static bool constructed = false;
  if (!constructed) {
    sources[0] = *petri_interfaces__msg__CallusPosition__get_individual_type_description_source(NULL),
    constructed = true;
  }
  return &source_sequence;
}
