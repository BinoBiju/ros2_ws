// generated from rosidl_generator_c/resource/rosidl_generator_c__visibility_control.h.in
// generated code does not contain a copyright notice

#ifndef ADD_FLOAT__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_
#define ADD_FLOAT__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_

#ifdef __cplusplus
extern "C"
{
#endif

// This logic was borrowed (then namespaced) from the examples on the gcc wiki:
//     https://gcc.gnu.org/wiki/Visibility

#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define ROSIDL_GENERATOR_C_EXPORT_add_float __attribute__ ((dllexport))
    #define ROSIDL_GENERATOR_C_IMPORT_add_float __attribute__ ((dllimport))
  #else
    #define ROSIDL_GENERATOR_C_EXPORT_add_float __declspec(dllexport)
    #define ROSIDL_GENERATOR_C_IMPORT_add_float __declspec(dllimport)
  #endif
  #ifdef ROSIDL_GENERATOR_C_BUILDING_DLL_add_float
    #define ROSIDL_GENERATOR_C_PUBLIC_add_float ROSIDL_GENERATOR_C_EXPORT_add_float
  #else
    #define ROSIDL_GENERATOR_C_PUBLIC_add_float ROSIDL_GENERATOR_C_IMPORT_add_float
  #endif
#else
  #define ROSIDL_GENERATOR_C_EXPORT_add_float __attribute__ ((visibility("default")))
  #define ROSIDL_GENERATOR_C_IMPORT_add_float
  #if __GNUC__ >= 4
    #define ROSIDL_GENERATOR_C_PUBLIC_add_float __attribute__ ((visibility("default")))
  #else
    #define ROSIDL_GENERATOR_C_PUBLIC_add_float
  #endif
#endif

#ifdef __cplusplus
}
#endif

#endif  // ADD_FLOAT__MSG__ROSIDL_GENERATOR_C__VISIBILITY_CONTROL_H_
