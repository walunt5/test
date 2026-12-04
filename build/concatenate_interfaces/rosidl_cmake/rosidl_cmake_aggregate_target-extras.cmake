# generated from rosidl_cmake/cmake/rosidl_cmake_aggregate_target-extras.cmake.in

# Create a convenience aggregate target concatenate_interfaces::concatenate_interfaces
# that links all generated interface targets, so downstream packages can use
# a single modern CMake target name instead of ${concatenate_interfaces_TARGETS}.
if(concatenate_interfaces_TARGETS AND NOT TARGET concatenate_interfaces::concatenate_interfaces)
  add_library(concatenate_interfaces::concatenate_interfaces INTERFACE IMPORTED)
  set_target_properties(concatenate_interfaces::concatenate_interfaces PROPERTIES
    INTERFACE_LINK_LIBRARIES "${concatenate_interfaces_TARGETS}")
endif()
