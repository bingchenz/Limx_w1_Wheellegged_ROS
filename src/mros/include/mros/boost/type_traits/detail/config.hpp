
//  (C) Copyright Steve Cleary, Beman Dawes, Howard Hinnant & John Maddock 2000.
//  Use, modification and distribution are subject to the Boost Software License,
//  Version 1.0. (See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt).
//
//  See http://www.boost.org/libs/type_traits for most recent version including documentation.

#ifndef BOOSTMROS_TT_CONFIG_HPP_INCLUDED
#define BOOSTMROS_TT_CONFIG_HPP_INCLUDED

#ifndef BOOSTMROS_CONFIG_HPP
#include <mros/boost/config.hpp>
#endif
#include <mros/boost/version.hpp>
#include <mros/boost/config/workaround.hpp>

//
// whenever we have a conversion function with ellipses
// it needs to be declared __cdecl to suppress compiler
// warnings from MS and Borland compilers (this *must*
// appear before we include is_same.hpp below):
#if defined(BOOSTMROS_MSVC) || (defined(__BORLANDC__) && !defined(BOOSTMROS_DISABLE_WIN32))
#   define BOOSTMROS_TT_DECL __cdecl
#else
#   define BOOSTMROS_TT_DECL /**/
#endif

# if (BOOSTMROS_WORKAROUND(__MWERKS__, < 0x3000)                         \
    || BOOSTMROS_WORKAROUND(__IBMCPP__, < 600 )                         \
    || BOOSTMROS_WORKAROUND(__BORLANDC__, < 0x5A0)                      \
    || defined(__ghs)                                               \
    || BOOSTMROS_WORKAROUND(__HP_aCC, < 60700)           \
    || BOOSTMROS_WORKAROUND(MPW_CPLUS, BOOSTMROS_TESTED_AT(0x890))          \
    || BOOSTMROS_WORKAROUND(__SUNPRO_CC, BOOSTMROS_TESTED_AT(0x580)))       \
    && defined(BOOSTMROS_NO_IS_ABSTRACT)

#   define BOOSTMROS_TT_NO_CONFORMING_IS_CLASS_IMPLEMENTATION 1

#endif

#ifndef BOOSTMROS_TT_NO_CONFORMING_IS_CLASS_IMPLEMENTATION
# define BOOSTMROS_TT_HAS_CONFORMING_IS_CLASS_IMPLEMENTATION 1
#endif

//
// define BOOSTMROS_TT_TEST_MS_FUNC_SIGS
// when we want to test __stdcall etc function types with is_function etc
// (Note, does not work with Borland, even though it does support __stdcall etc):
//
#if defined(_MSC_EXTENSIONS) && !defined(__BORLANDC__)
#  define BOOSTMROS_TT_TEST_MS_FUNC_SIGS
#endif

//
// define BOOSTMROS_TT_NO_CV_FUNC_TEST
// if tests for cv-qualified member functions don't 
// work in is_member_function_pointer
//
#if BOOSTMROS_WORKAROUND(__MWERKS__, < 0x3000) || BOOSTMROS_WORKAROUND(__IBMCPP__, <= 600)
#  define BOOSTMROS_TT_NO_CV_FUNC_TEST
#endif

//
// Macros that have been deprecated, defined here for backwards compatibility:
//
#define BOOSTMROS_BROKEN_COMPILER_TYPE_TRAITS_SPECIALIZATION(x)
#define BOOSTMROS_TT_BROKEN_COMPILER_SPEC(x)

//
// Can we implement "accurate" binary operator detection:
//
#if !defined(BOOSTMROS_NO_SFINAE_EXPR) && !defined(BOOSTMROS_NO_CXX11_DECLTYPE) && !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1900) && !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC, < 40900)
#  define BOOSTMROS_TT_HAS_ACCURATE_BINARY_OPERATOR_DETECTION
#endif

#if defined(__clang__) && (__clang_major__ == 3) && (__clang_minor__ < 2) && defined(BOOSTMROS_TT_HAS_ACCURATE_BINARY_OPERATOR_DETECTION)
#undef BOOSTMROS_TT_HAS_ACCURATE_BINARY_OPERATOR_DETECTION
#endif

//
// Can we implement accurate is_function/is_member_function_pointer (post C++03)?
//
#if !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && !BOOSTMROS_WORKAROUND(BOOSTMROS_GCC, < 40805)\
      && !BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1900) && !BOOSTMROS_WORKAROUND(__clang_major__, <= 4)
#  define BOOSTMROS_TT_HAS_ASCCURATE_IS_FUNCTION
#endif

#if defined(_MSVC_LANG) && (_MSVC_LANG >= 201703) 
#  define BOOSTMROS_TT_NO_DEDUCED_NOEXCEPT_PARAM
#endif
#if defined(__APPLE_CC__) && defined(__clang_major__) && (__clang_major__ == 9) && (__clang_minor__ == 0)
#  define BOOSTMROS_TT_NO_DEDUCED_NOEXCEPT_PARAM
#  define BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE
#endif
//
// If we have the SD6 macros (check for C++11's __cpp_rvalue_references), and we don't have __cpp_noexcept_function_type
// set, then don't treat noexcept functions as seperate types.  This is a fix for msvc with the /Zc:noexceptTypes- flag set.
//
#if defined(__cpp_rvalue_references) && !defined(__cpp_noexcept_function_type) && !defined(BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE)
#  define BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE
#endif
//
// Check MSVC specific macro on older msvc compilers that don't support the SD6 macros, we don't rely on this
// if the SD6 macros *are* available as it appears to be undocumented.
//
#if defined(BOOSTMROS_MSVC) && !defined(__cpp_rvalue_references) && !defined(BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE) && !defined(_NOEXCEPT_TYPES_SUPPORTED)
#  define BOOSTMROS_TT_NO_NOEXCEPT_SEPARATE_TYPE
#endif

#endif // BOOSTMROS_TT_CONFIG_HPP_INCLUDED


