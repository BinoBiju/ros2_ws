# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_three_ints_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED three_ints_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(three_ints_FOUND FALSE)
  elseif(NOT three_ints_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(three_ints_FOUND FALSE)
  endif()
  return()
endif()
set(_three_ints_CONFIG_INCLUDED TRUE)

# output package information
if(NOT three_ints_FIND_QUIETLY)
  message(STATUS "Found three_ints: 0.0.0 (${three_ints_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'three_ints' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${three_ints_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(three_ints_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "rosidl_cmake-extras.cmake;ament_cmake_export_include_directories-extras.cmake;ament_cmake_export_libraries-extras.cmake;ament_cmake_export_targets-extras.cmake;rosidl_cmake_export_typesupport_targets-extras.cmake;ament_cmake_export_dependencies-extras.cmake;rosidl_cmake_export_typesupport_libraries-extras.cmake")
foreach(_extra ${_extras})
  include("${three_ints_DIR}/${_extra}")
endforeach()
