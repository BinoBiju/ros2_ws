// generated from rosidl_generator_c/resource/rosidl_generator_c__visibility_control.h.in
// generated code does not contain a copyright notice

#ifndef ARRAY_NUMBER__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_
#define ARRAY_NUMBER__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_

#ifdef __cplusplus
extern "C"
{
#endif

// This logic was borrowed (then namespaced) from the examples on the gcc wiki:
//     https://gcc.gnu.org/wiki/Visibility

#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define ROSIDL_GENERATOR_C_EXPORT_array_number __attribute__ ((dllexport))
    #define ROSIDL_GENERATOR_C_IMPORT_array_number __attribute__ ((dllimport))
  #else
    #define ROSIDL_GENERATOR_C_EXPORT_array_number __declspec(dllexport)
    #define ROSIDL_GENERATOR_C_IMPORT_array_number __declspec(dllimport)
  #endif
  #ifdef ROSIDL_GENERATOR_C_BUILDING_DLL_array_number
    #define ROSIDL_GENERATOR_C_PUBLIC_array_number ROSIDL_GENERATOR_C_EXPORT_array_number
  #else
    #define ROSIDL_GENERATOR_C_PUBLIC_array_number ROSIDL_GENERATOR_C_IMPORT_array_number
  #endif
#else
  #define ROSIDL_GENERATOR_C_EXPORT_array_number __attribute__ ((visibility("default")))
  #define ROSIDL_GENERATOR_C_IMPORT_array_number
  #if __GNUC__ >= 4
    #define ROSIDL_GENERATOR_C_PUBLIC_array_number __attribute__ ((visibility("default")))
  #else
    #define ROSIDL_GENERATOR_C_PUBLIC_array_number
  #endif
#endif

#ifdef __cplusplus
}
#endif

#endif  // ARRAY_NUMBER__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_
