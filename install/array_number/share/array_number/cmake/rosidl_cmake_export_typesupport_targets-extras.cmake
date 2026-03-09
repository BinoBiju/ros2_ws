# generated from
# rosidl_cmake/cmake/template/rosidl_cmake_export_typesupport_targets.cmake.in

set(_exported_typesupport_targets
  "__rosidl_generator_c:array_number__rosidl_generator_c;__rosidl_typesupport_fastrtps_c:array_number__rosidl_typesupport_fastrtps_c;__rosidl_typesupport_introspection_c:array_number__rosidl_typesupport_introspection_c;__rosidl_typesupport_c:array_number__rosidl_typesupport_c;__rosidl_generator_cpp:array_number__rosidl_generator_cpp;__rosidl_typesupport_fastrtps_cpp:array_number__rosidl_typesupport_fastrtps_cpp;__rosidl_typesupport_introspection_cpp:array_number__rosidl_typesupport_introspection_cpp;__rosidl_typesupport_cpp:array_number__rosidl_typesupport_cpp;__rosidl_generator_py:array_number__rosidl_generator_py")

# populate array_number_TARGETS_<suffix>
if(NOT _exported_typesupport_targets STREQUAL "")
  # loop over typesupport targets
  foreach(_tuple ${_exported_typesupport_targets})
    string(REPLACE ":" ";" _tuple "${_tuple}")
    list(GET _tuple 0 _suffix)
    list(GET _tuple 1 _target)

    set(_target "array_number::${_target}")
    if(NOT TARGET "${_target}")
      # the exported target must exist
      message(WARNING "Package 'array_number' exports the typesupport target '${_target}' which doesn't exist")
    else()
      list(APPEND array_number_TARGETS${_suffix} "${_target}")
    endif()
  endforeach()
endif()
