#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_py" for configuration ""
set_property(TARGET nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_py APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_py PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_NOCONFIG "nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_c;Python3::Python;nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_typesupport_c;builtin_interfaces::builtin_interfaces__rosidl_generator_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_fastrtps_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_introspection_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_c;builtin_interfaces::builtin_interfaces__rosidl_typesupport_fastrtps_cpp;builtin_interfaces::builtin_interfaces__rosidl_typesupport_introspection_cpp;builtin_interfaces::builtin_interfaces__rosidl_typesupport_cpp;builtin_interfaces::builtin_interfaces__rosidl_generator_py"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libnlink_parser_ros2_interfaces__rosidl_generator_py.so"
  IMPORTED_SONAME_NOCONFIG "libnlink_parser_ros2_interfaces__rosidl_generator_py.so"
  )

list(APPEND _cmake_import_check_targets nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_py )
list(APPEND _cmake_import_check_files_for_nlink_parser_ros2_interfaces::nlink_parser_ros2_interfaces__rosidl_generator_py "${_IMPORT_PREFIX}/lib/libnlink_parser_ros2_interfaces__rosidl_generator_py.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
