// generated from rosidl_generator_cpp/resource/rosidl_generator_cpp__visibility_control.hpp.in
// generated code does not contain a copyright notice

#ifndef COMBINE_INT__MSG__ROSIDL_GENERATOR_CPP__VISIBILITY_CONTROL_HPP_
#define COMBINE_INT__MSG__ROSIDL_GENERATOR_CPP__VISIBILITY_CONTROL_HPP_

#ifdef __cplusplus
extern "C"
{
#endif

// This logic was borrowed (then namespaced) from the examples on the gcc wiki:
//     https://gcc.gnu.org/wiki/Visibility

#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define ROSIDL_GENERATOR_CPP_EXPORT_combine_int __attribute__ ((dllexport))
    #define ROSIDL_GENERATOR_CPP_IMPORT_combine_int __attribute__ ((dllimport))
  #else
    #define ROSIDL_GENERATOR_CPP_EXPORT_combine_int __declspec(dllexport)
    #define ROSIDL_GENERATOR_CPP_IMPORT_combine_int __declspec(dllimport)
  #endif
  #ifdef ROSIDL_GENERATOR_CPP_BUILDING_DLL_combine_int
    #define ROSIDL_GENERATOR_CPP_PUBLIC_combine_int ROSIDL_GENERATOR_CPP_EXPORT_combine_int
  #else
    #define ROSIDL_GENERATOR_CPP_PUBLIC_combine_int ROSIDL_GENERATOR_CPP_IMPORT_combine_int
  #endif
#else
  #define ROSIDL_GENERATOR_CPP_EXPORT_combine_int __attribute__ ((visibility("default")))
  #define ROSIDL_GENERATOR_CPP_IMPORT_combine_int
  #if __GNUC__ >= 4
    #define ROSIDL_GENERATOR_CPP_PUBLIC_combine_int __attribute__ ((visibility("default")))
  #else
    #define ROSIDL_GENERATOR_CPP_PUBLIC_combine_int
  #endif
#endif

#ifdef __cplusplus
}
#endif

#endif  // COMBINE_INT__MSG__ROSIDL_GENERATOR_CPP__VISIBILITY_CONTROL_HPP_
