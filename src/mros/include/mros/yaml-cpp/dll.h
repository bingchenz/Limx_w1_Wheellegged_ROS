#ifndef MROS_DLL_H_62B23520_7C8E_11DE_8A39_0800200C9A66
#define MROS_DLL_H_62B23520_7C8E_11DE_8A39_0800200C9A66

#if defined(_MSC_VER) ||                                            \
    (defined(__GNUC__) && (__GNUC__ == 3 && __GNUC_MINOR__ >= 4) || \
     (__GNUC__ >= 4))  // GCC supports "pragma once" correctly since 3.4
#pragma once
#endif

// The following ifdef block is the standard way of creating macros which make
// exporting from a DLL simpler. All files within this DLL are compiled with the
// mros_yaml_cpp_EXPORTS symbol defined on the command line. This symbol should not
// be defined on any project that uses this DLL. This way any other project
// whose source files include this file see MROS_YAML_CPP_API functions as being
// imported from a DLL, whereas this DLL sees symbols defined with this macro as
// being exported.
#undef MROS_YAML_CPP_API

#ifdef MROS_YAML_CPP_DLL      // Using or Building YAML-CPP DLL (definition defined
                         // manually)
#ifdef mros_yaml_cpp_EXPORTS  // Building YAML-CPP DLL (definition created by CMake
                         // or defined manually)
//	#pragma message( "Defining MROS_YAML_CPP_API for DLL export" )
#define MROS_YAML_CPP_API __declspec(dllexport)
#else  // mros_yaml_cpp_EXPORTS
//	#pragma message( "Defining MROS_YAML_CPP_API for DLL import" )
#define MROS_YAML_CPP_API __declspec(dllimport)
#endif  // mros_yaml_cpp_EXPORTS
#else   // MROS_YAML_CPP_DLL
#define MROS_YAML_CPP_API
#endif  // MROS_YAML_CPP_DLL

#endif  // MROS_DLL_H_62B23520_7C8E_11DE_8A39_0800200C9A66
