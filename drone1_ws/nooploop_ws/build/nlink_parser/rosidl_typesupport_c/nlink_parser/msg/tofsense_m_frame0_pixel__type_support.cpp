// generated from rosidl_typesupport_c/resource/idl__type_support.cpp.em
// with input from nlink_parser:msg/TofsenseMFrame0Pixel.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__struct.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__type_support.h"
#include "nlink_parser/msg/detail/tofsense_m_frame0_pixel__functions.h"
#include "rosidl_typesupport_c/identifier.h"
#include "rosidl_typesupport_c/message_type_support_dispatch.h"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_c/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace nlink_parser
{

namespace msg
{

namespace rosidl_typesupport_c
{

typedef struct _TofsenseMFrame0Pixel_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _TofsenseMFrame0Pixel_type_support_ids_t;

static const _TofsenseMFrame0Pixel_type_support_ids_t _TofsenseMFrame0Pixel_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_c",  // ::rosidl_typesupport_fastrtps_c::typesupport_identifier,
    "rosidl_typesupport_introspection_c",  // ::rosidl_typesupport_introspection_c::typesupport_identifier,
  }
};

typedef struct _TofsenseMFrame0Pixel_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _TofsenseMFrame0Pixel_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _TofsenseMFrame0Pixel_type_support_symbol_names_t _TofsenseMFrame0Pixel_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, nlink_parser, msg, TofsenseMFrame0Pixel)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, nlink_parser, msg, TofsenseMFrame0Pixel)),
  }
};

typedef struct _TofsenseMFrame0Pixel_type_support_data_t
{
  void * data[2];
} _TofsenseMFrame0Pixel_type_support_data_t;

static _TofsenseMFrame0Pixel_type_support_data_t _TofsenseMFrame0Pixel_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _TofsenseMFrame0Pixel_message_typesupport_map = {
  2,
  "nlink_parser",
  &_TofsenseMFrame0Pixel_message_typesupport_ids.typesupport_identifier[0],
  &_TofsenseMFrame0Pixel_message_typesupport_symbol_names.symbol_name[0],
  &_TofsenseMFrame0Pixel_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t TofsenseMFrame0Pixel_message_type_support_handle = {
  rosidl_typesupport_c__typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_TofsenseMFrame0Pixel_message_typesupport_map),
  rosidl_typesupport_c__get_message_typesupport_handle_function,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_hash,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description,
  &nlink_parser__msg__TofsenseMFrame0Pixel__get_type_description_sources,
};

}  // namespace rosidl_typesupport_c

}  // namespace msg

}  // namespace nlink_parser

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_c, nlink_parser, msg, TofsenseMFrame0Pixel)() {
  return &::nlink_parser::msg::rosidl_typesupport_c::TofsenseMFrame0Pixel_message_type_support_handle;
}

#ifdef __cplusplus
}
#endif
