# generated from
# rosidl_cmake/cmake/template/rosidl_cmake_export_typesupport_targets.cmake.in

set(_exported_typesupport_targets
  "__rosidl_generator_c:accept_number__rosidl_generator_c;__rosidl_typesupport_fastrtps_c:accept_number__rosidl_typesupport_fastrtps_c;__rosidl_typesupport_introspection_c:accept_number__rosidl_typesupport_introspection_c;__rosidl_typesupport_c:accept_number__rosidl_typesupport_c;__rosidl_generator_cpp:accept_number__rosidl_generator_cpp;__rosidl_typesupport_fastrtps_cpp:accept_number__rosidl_typesupport_fastrtps_cpp;__rosidl_typesupport_introspection_cpp:accept_number__rosidl_typesupport_introspection_cpp;__rosidl_typesupport_cpp:accept_number__rosidl_typesupport_cpp;__rosidl_generator_py:accept_number__rosidl_generator_py")

# populate accept_number_TARGETS_<suffix>
if(NOT _exported_typesupport_targets STREQUAL "")
  # loop over typesupport targets
  foreach(_tuple ${_exported_typesupport_targets})
    string(REPLACE ":" ";" _tuple "${_tuple}")
    list(GET _tuple 0 _suffix)
    list(GET _tuple 1 _target)

    set(_target "accept_number::${_target}")
    if(NOT TARGET "${_target}")
      # the exported target must exist
      message(WARNING "Package 'accept_number' exports the typesupport target '${_target}' which doesn't exist")
    else()
      list(APPEND accept_number_TARGETS${_suffix} "${_target}")
    endif()
  endforeach()
endif()
