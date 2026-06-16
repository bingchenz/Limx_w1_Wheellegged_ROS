//
// detail/config.hpp
// ~~~~~~~~~~~~~~~~~
//
// Copyright (c) 2003-2021 Christopher M. Kohlhoff (chris at kohlhoff dot com)
//
// Distributed under the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//

#ifndef ASIOMROS_DETAIL_CONFIG_HPP
#define ASIOMROS_DETAIL_CONFIG_HPP

// boostify: non-boost code starts here
#if !defined(ASIOMROS_STANDALONE)
# if !defined(ASIOMROS_ENABLE_BOOST)
#  if (__cplusplus >= 201103)
#   define ASIOMROS_STANDALONE 1
#  elif defined(_MSC_VER) && defined(_MSVC_LANG)
#   if (_MSC_VER >= 1900) && (_MSVC_LANG >= 201103)
#    define ASIOMROS_STANDALONE 1
#   endif // (_MSC_VER >= 1900) && (_MSVC_LANG >= 201103)
#  endif // defined(_MSC_VER) && defined(_MSVC_LANG)
# endif // !defined(ASIOMROS_ENABLE_BOOST)
#endif // !defined(ASIOMROS_STANDALONE)

// boostify: non-boost code ends here
#if defined(ASIOMROS_STANDALONE)
# define ASIOMROS_DISABLE_BOOSTMROS_ARRAY 1
# define ASIOMROS_DISABLE_BOOSTMROS_ASSERT 1
# define ASIOMROS_DISABLE_BOOSTMROS_BIND 1
# define ASIOMROS_DISABLE_BOOSTMROS_CHRONO 1
# define ASIOMROS_DISABLE_BOOSTMROS_DATE_TIME 1
# define ASIOMROS_DISABLE_BOOSTMROS_LIMITS 1
# define ASIOMROS_DISABLE_BOOSTMROS_REGEX 1
# define ASIOMROS_DISABLE_BOOSTMROS_STATIC_CONSTANT 1
# define ASIOMROS_DISABLE_BOOSTMROS_THROW_EXCEPTION 1
# define ASIOMROS_DISABLE_BOOSTMROS_WORKAROUND 1
#else // defined(ASIOMROS_STANDALONE)
# include <boost/config.hpp>
# include <boost/version.hpp>
# define ASIOMROS_HAS_BOOSTMROS_CONFIG 1
#endif // defined(ASIOMROS_STANDALONE)

// Default to a header-only implementation. The user must specifically request
// separate compilation by defining either ASIOMROS_SEPARATE_COMPILATION or
// ASIOMROS_DYN_LINK (as a DLL/shared library implies separate compilation).
#if !defined(ASIOMROS_HEADER_ONLY)
# if !defined(ASIOMROS_SEPARATE_COMPILATION)
#  if !defined(ASIOMROS_DYN_LINK)
#   define ASIOMROS_HEADER_ONLY 1
#  endif // !defined(ASIOMROS_DYN_LINK)
# endif // !defined(ASIOMROS_SEPARATE_COMPILATION)
#endif // !defined(ASIOMROS_HEADER_ONLY)

#if defined(ASIOMROS_HEADER_ONLY)
# define ASIOMROS_DECL inline
#else // defined(ASIOMROS_HEADER_ONLY)
# if defined(_MSC_VER) || defined(__BORLANDC__) || defined(__CODEGEARC__)
// We need to import/export our code only if the user has specifically asked
// for it by defining ASIOMROS_DYN_LINK.
#  if defined(ASIOMROS_DYN_LINK)
// Export if this is our own source, otherwise import.
#   if defined(ASIOMROS_SOURCE)
#    define ASIOMROS_DECL __declspec(dllexport)
#   else // defined(ASIOMROS_SOURCE)
#    define ASIOMROS_DECL __declspec(dllimport)
#   endif // defined(ASIOMROS_SOURCE)
#  endif // defined(ASIOMROS_DYN_LINK)
# endif // defined(_MSC_VER) || defined(__BORLANDC__) || defined(__CODEGEARC__)
#endif // defined(ASIOMROS_HEADER_ONLY)

// If ASIOMROS_DECL isn't defined yet define it now.
#if !defined(ASIOMROS_DECL)
# define ASIOMROS_DECL
#endif // !defined(ASIOMROS_DECL)

// Helper macro for documentation.
#define ASIOMROS_UNSPECIFIED(e) e

// Microsoft Visual C++ detection.
#if !defined(ASIOMROS_MSVC)
# if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_MSVC)
#  define ASIOMROS_MSVC BOOSTMROS_MSVC
# elif defined(_MSC_VER) && (defined(__INTELLISENSE__) \
      || (!defined(__MWERKS__) && !defined(__EDG_VERSION__)))
#  define ASIOMROS_MSVC _MSC_VER
# endif // defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_MSVC)
#endif // !defined(ASIOMROS_MSVC)

// Clang / libc++ detection.
#if defined(__clang__)
# if (__cplusplus >= 201103)
#  if __has_include(<__config>)
#   include <__config>
#   if defined(_LIBCPP_VERSION)
#    define ASIOMROS_HAS_CLANG_LIBCXX 1
#   endif // defined(_LIBCPP_VERSION)
#  endif // __has_include(<__config>)
# endif // (__cplusplus >= 201103)
#endif // defined(__clang__)

// Android platform detection.
#if defined(__ANDROID__)
# include <android/api-level.h>
#endif // defined(__ANDROID__)

// Support move construction and assignment on compilers known to allow it.
#if !defined(ASIOMROS_HAS_MOVE)
# if !defined(ASIOMROS_DISABLE_MOVE)
#  if defined(__clang__)
#   if __has_feature(__cxx_rvalue_references__)
#    define ASIOMROS_HAS_MOVE 1
#   endif // __has_feature(__cxx_rvalue_references__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_MOVE 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_MOVE 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
#  if defined(__INTEL_CXX11_MODE__)
#    if defined(__INTEL_COMPILER) && (__INTEL_COMPILER >= 1500)
#      define ASIOMROS_HAS_MOVE 1
#    endif // defined(__INTEL_COMPILER) && (__INTEL_COMPILER >= 1500)
#    if defined(__ICL) && (__ICL >= 1500)
#      define ASIOMROS_HAS_MOVE 1
#    endif // defined(__ICL) && (__ICL >= 1500)
#  endif // defined(__INTEL_CXX11_MODE__)
# endif // !defined(ASIOMROS_DISABLE_MOVE)
#endif // !defined(ASIOMROS_HAS_MOVE)

// If ASIOMROS_MOVE_CAST isn't defined, and move support is available, define
// * ASIOMROS_MOVE_ARG,
// * ASIOMROS_NONDEDUCED_MOVE_ARG, and
// * ASIOMROS_MOVE_CAST
// to take advantage of rvalue references and perfect forwarding.
#if defined(ASIOMROS_HAS_MOVE) && !defined(ASIOMROS_MOVE_CAST)
# define ASIOMROS_MOVE_ARG(type) type&&
# define ASIOMROS_MOVE_ARG2(type1, type2) type1, type2&&
# define ASIOMROS_NONDEDUCED_MOVE_ARG(type) type&
# define ASIOMROS_MOVE_CAST(type) static_cast<type&&>
# define ASIOMROS_MOVE_CAST2(type1, type2) static_cast<type1, type2&&>
# define ASIOMROS_MOVE_OR_LVALUE(type) static_cast<type&&>
# define ASIOMROS_MOVE_OR_LVALUE_TYPE(type) type
#endif // defined(ASIOMROS_HAS_MOVE) && !defined(ASIOMROS_MOVE_CAST)

// If ASIOMROS_MOVE_CAST still isn't defined, default to a C++03-compatible
// implementation. Note that older g++ and MSVC versions don't like it when you
// pass a non-member function through a const reference, so for most compilers
// we'll play it safe and stick with the old approach of passing the handler by
// value.
#if !defined(ASIOMROS_MOVE_CAST)
# if defined(__GNUC__)
#  if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 1)) || (__GNUC__ > 4)
#   define ASIOMROS_MOVE_ARG(type) const type&
#  else // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 1)) || (__GNUC__ > 4)
#   define ASIOMROS_MOVE_ARG(type) type
#  endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 1)) || (__GNUC__ > 4)
# elif defined(ASIOMROS_MSVC)
#  if (_MSC_VER >= 1400)
#   define ASIOMROS_MOVE_ARG(type) const type&
#  else // (_MSC_VER >= 1400)
#   define ASIOMROS_MOVE_ARG(type) type
#  endif // (_MSC_VER >= 1400)
# else
#  define ASIOMROS_MOVE_ARG(type) type
# endif
# define ASIOMROS_NONDEDUCED_MOVE_ARG(type) const type&
# define ASIOMROS_MOVE_CAST(type) static_cast<const type&>
# define ASIOMROS_MOVE_CAST2(type1, type2) static_cast<const type1, type2&>
# define ASIOMROS_MOVE_OR_LVALUE(type)
# define ASIOMROS_MOVE_OR_LVALUE_TYPE(type) type&
#endif // !defined(ASIOMROS_MOVE_CAST)

// Support variadic templates on compilers known to allow it.
#if !defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
# if !defined(ASIOMROS_DISABLE_VARIADIC_TEMPLATES)
#  if defined(__clang__)
#   if __has_feature(__cxx_variadic_templates__)
#    define ASIOMROS_HAS_VARIADIC_TEMPLATES 1
#   endif // __has_feature(__cxx_variadic_templates__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_VARIADIC_TEMPLATES 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_VARIADIC_TEMPLATES 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_VARIADIC_TEMPLATES)
#endif // !defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
#if !defined(ASIOMROS_ELLIPSIS)
# if defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
#  define ASIOMROS_ELLIPSIS ...
# else // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
#  define ASIOMROS_ELLIPSIS
# endif // defined(ASIOMROS_HAS_VARIADIC_TEMPLATES)
#endif // !defined(ASIOMROS_ELLIPSIS)

// Support deleted functions on compilers known to allow it.
#if !defined(ASIOMROS_DELETED)
# if defined(__GNUC__)
#  if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#   if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#    define ASIOMROS_DELETED = delete
#   endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#  endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
# endif // defined(__GNUC__)
# if defined(__clang__)
#  if __has_feature(__cxx_deleted_functions__)
#   define ASIOMROS_DELETED = delete
#  endif // __has_feature(__cxx_deleted_functions__)
# endif // defined(__clang__)
# if defined(ASIOMROS_MSVC)
#  if (_MSC_VER >= 1900)
#   define ASIOMROS_DELETED = delete
#  endif // (_MSC_VER >= 1900)
# endif // defined(ASIOMROS_MSVC)
# if !defined(ASIOMROS_DELETED)
#  define ASIOMROS_DELETED
# endif // !defined(ASIOMROS_DELETED)
#endif // !defined(ASIOMROS_DELETED)

// Support constexpr on compilers known to allow it.
#if !defined(ASIOMROS_HAS_CONSTEXPR)
# if !defined(ASIOMROS_DISABLE_CONSTEXPR)
#  if defined(__clang__)
#   if __has_feature(__cxx_constexpr__)
#    define ASIOMROS_HAS_CONSTEXPR 1
#   endif // __has_feature(__cxx_constexpr__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_CONSTEXPR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_CONSTEXPR 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_CONSTEXPR)
#endif // !defined(ASIOMROS_HAS_CONSTEXPR)
#if !defined(ASIOMROS_CONSTEXPR)
# if defined(ASIOMROS_HAS_CONSTEXPR)
#  define ASIOMROS_CONSTEXPR constexpr
# else // defined(ASIOMROS_HAS_CONSTEXPR)
#  define ASIOMROS_CONSTEXPR
# endif // defined(ASIOMROS_HAS_CONSTEXPR)
#endif // !defined(ASIOMROS_CONSTEXPR)
#if !defined(ASIOMROS_STATIC_CONSTEXPR)
# if defined(ASIOMROS_HAS_CONSTEXPR)
#  define ASIOMROS_STATIC_CONSTEXPR(type, assignment) \
    static constexpr type assignment
# else // defined(ASIOMROS_HAS_CONSTEXPR)
#  define ASIOMROS_STATIC_CONSTEXPR(type, assignment) \
    static const type assignment
# endif // defined(ASIOMROS_HAS_CONSTEXPR)
#endif // !defined(ASIOMROS_STATIC_CONSTEXPR)
#if !defined(ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT)
# if defined(ASIOMROS_HAS_CONSTEXPR)
#  if defined(__GNUC__)
#   if (__GNUC__ >= 8)
#    define ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT(type, name) \
      static constexpr const type name{}
#   else // (__GNUC__ >= 8)
#    define ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT(type, name) \
      static const type name
#   endif // (__GNUC__ >= 8)
#  elif defined(ASIOMROS_MSVC)
#   define ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT(type, name) \
     static const type name
#  else // defined(ASIOMROS_MSVC)
#   define ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT(type, name) \
     static constexpr const type name{}
#  endif // defined(ASIOMROS_MSVC)
# else // defined(ASIOMROS_HAS_CONSTEXPR)
#  define ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT(type, name) \
    static const type name
# endif // defined(ASIOMROS_HAS_CONSTEXPR)
#endif // !defined(ASIOMROS_STATIC_CONSTEXPR_DEFAULT_INIT)

// Support noexcept on compilers known to allow it.
#if !defined(ASIOMROS_HAS_NOEXCEPT)
# if !defined(ASIOMROS_DISABLE_NOEXCEPT)
#  if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && (BOOSTMROS_VERSION >= 105300)
#   if !defined(BOOSTMROS_NO_NOEXCEPT)
#    define ASIOMROS_HAS_NOEXCEPT 1
#   endif // !defined(BOOSTMROS_NO_NOEXCEPT)
#   define ASIOMROS_NOEXCEPT BOOSTMROS_NOEXCEPT
#   define ASIOMROS_NOEXCEPT_OR_NOTHROW BOOSTMROS_NOEXCEPT_OR_NOTHROW
#   define ASIOMROS_NOEXCEPT_IF(c) BOOSTMROS_NOEXCEPT_IF(c)
#  elif defined(__clang__)
#   if __has_feature(__cxx_noexcept__)
#    define ASIOMROS_HAS_NOEXCEPT 1
#   endif // __has_feature(__cxx_noexcept__)
#  elif defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#      define ASIOMROS_HAS_NOEXCEPT 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  elif defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_NOEXCEPT 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_NOEXCEPT)
# if !defined(ASIOMROS_NOEXCEPT)
# endif // !defined(ASIOMROS_NOEXCEPT)
# if !defined(ASIOMROS_NOEXCEPT_OR_NOTHROW)
# endif // !defined(ASIOMROS_NOEXCEPT_OR_NOTHROW)
#endif // !defined(ASIOMROS_HAS_NOEXCEPT)
#if !defined(ASIOMROS_NOEXCEPT)
# if defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT noexcept(true)
# else // defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT
# endif // defined(ASIOMROS_HAS_NOEXCEPT)
#endif // !defined(ASIOMROS_NOEXCEPT)
#if !defined(ASIOMROS_NOEXCEPT_OR_NOTHROW)
# if defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT_OR_NOTHROW noexcept(true)
# else // defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT_OR_NOTHROW throw()
# endif // defined(ASIOMROS_HAS_NOEXCEPT)
#endif // !defined(ASIOMROS_NOEXCEPT_OR_NOTHROW)
#if !defined(ASIOMROS_NOEXCEPT_IF)
# if defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT_IF(c) noexcept(c)
# else // defined(ASIOMROS_HAS_NOEXCEPT)
#  define ASIOMROS_NOEXCEPT_IF(c)
# endif // defined(ASIOMROS_HAS_NOEXCEPT)
#endif // !defined(ASIOMROS_NOEXCEPT_IF)

// Support automatic type deduction on compilers known to support it.
#if !defined(ASIOMROS_HAS_DECLTYPE)
# if !defined(ASIOMROS_DISABLE_DECLTYPE)
#  if defined(__clang__)
#   if __has_feature(__cxx_decltype__)
#    define ASIOMROS_HAS_DECLTYPE 1
#   endif // __has_feature(__cxx_decltype__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_DECLTYPE 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1800)
#    define ASIOMROS_HAS_DECLTYPE 1
#   endif // (_MSC_VER >= 1800)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_DECLTYPE)
#endif // !defined(ASIOMROS_HAS_DECLTYPE)

// Support alias templates on compilers known to allow it.
#if !defined(ASIOMROS_HAS_ALIAS_TEMPLATES)
# if !defined(ASIOMROS_DISABLE_ALIAS_TEMPLATES)
#  if defined(__clang__)
#   if __has_feature(__cxx_alias_templates__)
#    define ASIOMROS_HAS_ALIAS_TEMPLATES 1
#   endif // __has_feature(__cxx_alias_templates__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_ALIAS_TEMPLATES 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_ALIAS_TEMPLATES 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_ALIAS_TEMPLATES)
#endif // !defined(ASIOMROS_HAS_ALIAS_TEMPLATES)

// Support return type deduction on compilers known to allow it.
#if !defined(ASIOMROS_HAS_RETURN_TYPE_DEDUCTION)
# if !defined(ASIOMROS_DISABLE_RETURN_TYPE_DEDUCTION)
#  if defined(__clang__)
#   if __has_feature(__cxx_return_type_deduction__)
#    define ASIOMROS_HAS_RETURN_TYPE_DEDUCTION 1
#   endif // __has_feature(__cxx_return_type_deduction__)
#  elif (__cplusplus >= 201402)
#   define ASIOMROS_HAS_RETURN_TYPE_DEDUCTION 1
#  elif defined(__cpp_return_type_deduction)
#   if (__cpp_return_type_deduction >= 201304)
#    define ASIOMROS_HAS_RETURN_TYPE_DEDUCTION 1
#   endif // (__cpp_return_type_deduction >= 201304)
#  endif // defined(__cpp_return_type_deduction)
# endif // !defined(ASIOMROS_DISABLE_RETURN_TYPE_DEDUCTION)
#endif // !defined(ASIOMROS_HAS_RETURN_TYPE_DEDUCTION)

// Support default function template arguments on compilers known to allow it.
#if !defined(ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)
# if !defined(ASIOMROS_DISABLE_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)
#  if (__cplusplus >= 201103)
#   define ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS 1
#  elif defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900 && _MSVC_LANG >= 201103)
#    define ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS 1
#   endif // (_MSC_VER >= 1900 && _MSVC_LANG >= 201103)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)
#endif // !defined(ASIOMROS_HAS_DEFAULT_FUNCTION_TEMPLATE_ARGUMENTS)

// Support concepts on compilers known to allow them.
#if !defined(ASIOMROS_HAS_CONCEPTS)
# if !defined(ASIOMROS_DISABLE_CONCEPTS)
#  if defined(__cpp_concepts)
#   define ASIOMROS_HAS_CONCEPTS 1
#   if (__cpp_concepts >= 201707)
#    define ASIOMROS_CONCEPT concept
#   else // (__cpp_concepts >= 201707)
#    define ASIOMROS_CONCEPT concept bool
#   endif // (__cpp_concepts >= 201707)
#  endif // defined(__cpp_concepts)
# endif // !defined(ASIOMROS_DISABLE_CONCEPTS)
#endif // !defined(ASIOMROS_HAS_CONCEPTS)

// Support template variables on compilers known to allow it.
#if !defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)
# if !defined(ASIOMROS_DISABLE_VARIABLE_TEMPLATES)
#  if defined(__clang__)
#   if (__cplusplus >= 201402)
#    if __has_feature(__cxx_variable_templates__)
#     define ASIOMROS_HAS_VARIABLE_TEMPLATES 1
#    endif // __has_feature(__cxx_variable_templates__)
#   endif // (__cplusplus >= 201402)
#  endif // defined(__clang__)
#  if defined(__GNUC__) && !defined(__INTEL_COMPILER)
#   if (__GNUC__ >= 6)
#    if (__cplusplus >= 201402)
#     define ASIOMROS_HAS_VARIABLE_TEMPLATES 1
#    endif // (__cplusplus >= 201402)
#   endif // (__GNUC__ >= 6)
#  endif // defined(__GNUC__) && !defined(__INTEL_COMPILER)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1901)
#    define ASIOMROS_HAS_VARIABLE_TEMPLATES 1
#   endif // (_MSC_VER >= 1901)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_VARIABLE_TEMPLATES)
#endif // !defined(ASIOMROS_HAS_VARIABLE_TEMPLATES)

// Support SFINAEd template variables on compilers known to allow it.
#if !defined(ASIOMROS_HAS_SFINAE_VARIABLE_TEMPLATES)
# if !defined(ASIOMROS_DISABLE_SFINAE_VARIABLE_TEMPLATES)
#  if defined(__clang__)
#   if (__cplusplus >= 201703)
#    if __has_feature(__cxx_variable_templates__)
#     define ASIOMROS_HAS_SFINAE_VARIABLE_TEMPLATES 1
#    endif // __has_feature(__cxx_variable_templates__)
#   endif // (__cplusplus >= 201703)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 8) && (__GNUC_MINOR__ >= 4)) || (__GNUC__ > 8)
#    if (__cplusplus >= 201402)
#     define ASIOMROS_HAS_SFINAE_VARIABLE_TEMPLATES 1
#    endif // (__cplusplus >= 201402)
#   endif // ((__GNUC__ == 8) && (__GNUC_MINOR__ >= 4)) || (__GNUC__ > 8)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1901)
#    define ASIOMROS_HAS_SFINAE_VARIABLE_TEMPLATES 1
#   endif // (_MSC_VER >= 1901)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_SFINAE_VARIABLE_TEMPLATES)
#endif // !defined(ASIOMROS_HAS_SFINAE_VARIABLE_TEMPLATES)

// Support SFINAE use of constant expressions on compilers known to allow it.
#if !defined(ASIOMROS_HAS_CONSTANT_EXPRESSION_SFINAE)
# if !defined(ASIOMROS_DISABLE_CONSTANT_EXPRESSION_SFINAE)
#  if defined(__clang__)
#   if (__cplusplus >= 201402)
#    define ASIOMROS_HAS_CONSTANT_EXPRESSION_SFINAE 1
#   endif // (__cplusplus >= 201402)
#  endif // defined(__clang__)
#  if defined(__GNUC__) && !defined(__INTEL_COMPILER)
#   if (__GNUC__ >= 7)
#    if (__cplusplus >= 201402)
#     define ASIOMROS_HAS_CONSTANT_EXPRESSION_SFINAE 1
#    endif // (__cplusplus >= 201402)
#   endif // (__GNUC__ >= 7)
#  endif // defined(__GNUC__) && !defined(__INTEL_COMPILER)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1901)
#    define ASIOMROS_HAS_CONSTANT_EXPRESSION_SFINAE 1
#   endif // (_MSC_VER >= 1901)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_CONSTANT_EXPRESSION_SFINAE)
#endif // !defined(ASIOMROS_HAS_CONSTANT_EXPRESSION_SFINAE)

// Enable workarounds for lack of working expression SFINAE.
#if !defined(ASIOMROS_HAS_WORKING_EXPRESSION_SFINAE)
# if !defined(ASIOMROS_DISABLE_WORKING_EXPRESSION_SFINAE)
#  if !defined(ASIOMROS_MSVC) && !defined(__INTEL_COMPILER)
#   if (__cplusplus >= 201103)
#    define ASIOMROS_HAS_WORKING_EXPRESSION_SFINAE 1
#   endif // (__cplusplus >= 201103)
#  endif // !defined(ASIOMROS_MSVC) && !defined(__INTEL_COMPILER)
# endif // !defined(ASIOMROS_DISABLE_WORKING_EXPRESSION_SFINAE)
#endif // !defined(ASIOMROS_HAS_WORKING_EXPRESSION_SFINAE)

// Support ref-qualified functions on compilers known to allow it.
#if !defined(ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS)
# if !defined(ASIOMROS_DISABLE_REF_QUALIFIED_FUNCTIONS)
#  if defined(__clang__)
#   if __has_feature(__cxx_reference_qualified_functions__)
#    define ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS 1
#   endif // __has_feature(__cxx_reference_qualified_functions__)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 9)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 9)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_REF_QUALIFIED_FUNCTIONS)
#endif // !defined(ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS)
#if defined(ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS)
# if !defined(ASIOMROS_LVALUE_REF_QUAL)
#  define ASIOMROS_LVALUE_REF_QUAL &
# endif // !defined(ASIOMROS_LVALUE_REF_QUAL)
# if !defined(ASIOMROS_RVALUE_REF_QUAL)
#  define ASIOMROS_RVALUE_REF_QUAL &&
# endif // !defined(ASIOMROS_RVALUE_REF_QUAL)
#else // defined(ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS)
# if !defined(ASIOMROS_LVALUE_REF_QUAL)
#  define ASIOMROS_LVALUE_REF_QUAL
# endif // !defined(ASIOMROS_LVALUE_REF_QUAL)
# if !defined(ASIOMROS_RVALUE_REF_QUAL)
#  define ASIOMROS_RVALUE_REF_QUAL
# endif // !defined(ASIOMROS_RVALUE_REF_QUAL)
#endif // defined(ASIOMROS_HAS_REF_QUALIFIED_FUNCTIONS)

// Standard library support for system errors.
#if !defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)
# if !defined(ASIOMROS_DISABLE_STD_SYSTEM_ERROR)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_SYSTEM_ERROR 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<system_error>)
#     define ASIOMROS_HAS_STD_SYSTEM_ERROR 1
#    endif // __has_include(<system_error>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_SYSTEM_ERROR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_SYSTEM_ERROR 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_SYSTEM_ERROR)
#endif // !defined(ASIOMROS_HAS_STD_SYSTEM_ERROR)

// Compliant C++11 compilers put noexcept specifiers on error_category members.
#if !defined(ASIOMROS_ERROR_CATEGORY_NOEXCEPT)
# if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && (BOOSTMROS_VERSION >= 105300)
#  define ASIOMROS_ERROR_CATEGORY_NOEXCEPT BOOSTMROS_NOEXCEPT
# elif defined(__clang__)
#  if __has_feature(__cxx_noexcept__)
#   define ASIOMROS_ERROR_CATEGORY_NOEXCEPT noexcept(true)
#  endif // __has_feature(__cxx_noexcept__)
# elif defined(__GNUC__)
#  if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#   if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_ERROR_CATEGORY_NOEXCEPT noexcept(true)
#   endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#  endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
# elif defined(ASIOMROS_MSVC)
#  if (_MSC_VER >= 1900)
#   define ASIOMROS_ERROR_CATEGORY_NOEXCEPT noexcept(true)
#  endif // (_MSC_VER >= 1900)
# endif // defined(ASIOMROS_MSVC)
# if !defined(ASIOMROS_ERROR_CATEGORY_NOEXCEPT)
#  define ASIOMROS_ERROR_CATEGORY_NOEXCEPT
# endif // !defined(ASIOMROS_ERROR_CATEGORY_NOEXCEPT)
#endif // !defined(ASIOMROS_ERROR_CATEGORY_NOEXCEPT)

// Standard library support for arrays.
#if !defined(ASIOMROS_HAS_STD_ARRAY)
# if !defined(ASIOMROS_DISABLE_STD_ARRAY)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_ARRAY 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<array>)
#     define ASIOMROS_HAS_STD_ARRAY 1
#    endif // __has_include(<array>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_ARRAY 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1600)
#    define ASIOMROS_HAS_STD_ARRAY 1
#   endif // (_MSC_VER >= 1600)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_ARRAY)
#endif // !defined(ASIOMROS_HAS_STD_ARRAY)

// Standard library support for shared_ptr and weak_ptr.
#if !defined(ASIOMROS_HAS_STD_SHARED_PTR)
# if !defined(ASIOMROS_DISABLE_STD_SHARED_PTR)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_SHARED_PTR 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_SHARED_PTR 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_SHARED_PTR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1600)
#    define ASIOMROS_HAS_STD_SHARED_PTR 1
#   endif // (_MSC_VER >= 1600)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_SHARED_PTR)
#endif // !defined(ASIOMROS_HAS_STD_SHARED_PTR)

// Standard library support for allocator_arg_t.
#if !defined(ASIOMROS_HAS_STD_ALLOCATOR_ARG)
# if !defined(ASIOMROS_DISABLE_STD_ALLOCATOR_ARG)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_ALLOCATOR_ARG 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_ALLOCATOR_ARG 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_ALLOCATOR_ARG 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1600)
#    define ASIOMROS_HAS_STD_ALLOCATOR_ARG 1
#   endif // (_MSC_VER >= 1600)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_ALLOCATOR_ARG)
#endif // !defined(ASIOMROS_HAS_STD_ALLOCATOR_ARG)

// Standard library support for atomic operations.
#if !defined(ASIOMROS_HAS_STD_ATOMIC)
# if !defined(ASIOMROS_DISABLE_STD_ATOMIC)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_ATOMIC 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<atomic>)
#     define ASIOMROS_HAS_STD_ATOMIC 1
#    endif // __has_include(<atomic>)
#   elif defined(__apple_build_version__) && defined(_LIBCPP_VERSION)
#    if (__clang_major__ >= 10)
#     if __has_include(<atomic>)
#      define ASIOMROS_HAS_STD_ATOMIC 1
#     endif // __has_include(<atomic>)
#    endif // (__clang_major__ >= 10)
#   endif // defined(__apple_build_version__) && defined(_LIBCPP_VERSION)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_ATOMIC 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_ATOMIC 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_ATOMIC)
#endif // !defined(ASIOMROS_HAS_STD_ATOMIC)

// Standard library support for chrono. Some standard libraries (such as the
// libstdc++ shipped with gcc 4.6) provide monotonic_clock as per early C++0x
// drafts, rather than the eventually standardised name of steady_clock.
#if !defined(ASIOMROS_HAS_STD_CHRONO)
# if !defined(ASIOMROS_DISABLE_STD_CHRONO)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_CHRONO 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<chrono>)
#     define ASIOMROS_HAS_STD_CHRONO 1
#    endif // __has_include(<chrono>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_CHRONO 1
#     if ((__GNUC__ == 4) && (__GNUC_MINOR__ == 6))
#      define ASIOMROS_HAS_STD_CHRONO_MONOTONIC_CLOCK 1
#     endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ == 6))
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_CHRONO 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_CHRONO)
#endif // !defined(ASIOMROS_HAS_STD_CHRONO)

// Boost support for chrono.
#if !defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_CHRONO)
#  if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && (BOOSTMROS_VERSION >= 104700)
#   define ASIOMROS_HAS_BOOSTMROS_CHRONO 1
#  endif // defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && (BOOSTMROS_VERSION >= 104700)
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_CHRONO)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)

// Some form of chrono library is available.
#if !defined(ASIOMROS_HAS_CHRONO)
# if defined(ASIOMROS_HAS_STD_CHRONO) \
    || defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)
#  define ASIOMROS_HAS_CHRONO 1
# endif // defined(ASIOMROS_HAS_STD_CHRONO)
        // || defined(ASIOMROS_HAS_BOOSTMROS_CHRONO)
#endif // !defined(ASIOMROS_HAS_CHRONO)

// Boost support for the DateTime library.
#if !defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_DATE_TIME)
#  define ASIOMROS_HAS_BOOSTMROS_DATE_TIME 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_DATE_TIME)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_DATE_TIME)

// Standard library support for addressof.
#if !defined(ASIOMROS_HAS_STD_ADDRESSOF)
# if !defined(ASIOMROS_DISABLE_STD_ADDRESSOF)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_ADDRESSOF 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_ADDRESSOF 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_ADDRESSOF 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_ADDRESSOF 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_ADDRESSOF)
#endif // !defined(ASIOMROS_HAS_STD_ADDRESSOF)

// Standard library support for the function class.
#if !defined(ASIOMROS_HAS_STD_FUNCTION)
# if !defined(ASIOMROS_DISABLE_STD_FUNCTION)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_FUNCTION 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_FUNCTION 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 5)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_FUNCTION 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 5)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_FUNCTION 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_FUNCTION)
#endif // !defined(ASIOMROS_HAS_STD_FUNCTION)

// Standard library support for type traits.
#if !defined(ASIOMROS_HAS_STD_TYPE_TRAITS)
# if !defined(ASIOMROS_DISABLE_STD_TYPE_TRAITS)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_TYPE_TRAITS 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<type_traits>)
#     define ASIOMROS_HAS_STD_TYPE_TRAITS 1
#    endif // __has_include(<type_traits>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_TYPE_TRAITS 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_TYPE_TRAITS 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_TYPE_TRAITS)
#endif // !defined(ASIOMROS_HAS_STD_TYPE_TRAITS)

// Standard library support for the nullptr_t type.
#if !defined(ASIOMROS_HAS_NULLPTR)
# if !defined(ASIOMROS_DISABLE_NULLPTR)
#  if defined(__clang__)
#   if __has_feature(__cxx_nullptr__)
#    define ASIOMROS_HAS_NULLPTR 1
#   endif // __has_feature(__cxx_nullptr__)
#  elif defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_NULLPTR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 6)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_NULLPTR 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_NULLPTR)
#endif // !defined(ASIOMROS_HAS_NULLPTR)

// Standard library support for the C++11 allocator additions.
#if !defined(ASIOMROS_HAS_CXX11_ALLOCATORS)
# if !defined(ASIOMROS_DISABLE_CXX11_ALLOCATORS)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_CXX11_ALLOCATORS 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_CXX11_ALLOCATORS 1
#   endif // (__cplusplus >= 201103)
#  elif defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_CXX11_ALLOCATORS 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1800)
#    define ASIOMROS_HAS_CXX11_ALLOCATORS 1
#   endif // (_MSC_VER >= 1800)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_CXX11_ALLOCATORS)
#endif // !defined(ASIOMROS_HAS_CXX11_ALLOCATORS)

// Standard library support for the cstdint header.
#if !defined(ASIOMROS_HAS_CSTDINT)
# if !defined(ASIOMROS_DISABLE_CSTDINT)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_CSTDINT 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_CSTDINT 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 5)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_CSTDINT 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 5)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_CSTDINT 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_CSTDINT)
#endif // !defined(ASIOMROS_HAS_CSTDINT)

// Standard library support for the thread class.
#if !defined(ASIOMROS_HAS_STD_THREAD)
# if !defined(ASIOMROS_DISABLE_STD_THREAD)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_THREAD 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<thread>)
#     define ASIOMROS_HAS_STD_THREAD 1
#    endif // __has_include(<thread>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_THREAD 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_THREAD 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_THREAD)
#endif // !defined(ASIOMROS_HAS_STD_THREAD)

// Standard library support for the mutex and condition variable classes.
#if !defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)
# if !defined(ASIOMROS_DISABLE_STD_MUTEX_AND_CONDVAR)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<mutex>)
#     define ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR 1
#    endif // __has_include(<mutex>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_MUTEX_AND_CONDVAR)
#endif // !defined(ASIOMROS_HAS_STD_MUTEX_AND_CONDVAR)

// Standard library support for the call_once function.
#if !defined(ASIOMROS_HAS_STD_CALL_ONCE)
# if !defined(ASIOMROS_DISABLE_STD_CALL_ONCE)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_CALL_ONCE 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<mutex>)
#     define ASIOMROS_HAS_STD_CALL_ONCE 1
#    endif // __has_include(<mutex>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_CALL_ONCE 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_CALL_ONCE 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_CALL_ONCE)
#endif // !defined(ASIOMROS_HAS_STD_CALL_ONCE)

// Standard library support for futures.
#if !defined(ASIOMROS_HAS_STD_FUTURE)
# if !defined(ASIOMROS_DISABLE_STD_FUTURE)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_FUTURE 1
#   elif (__cplusplus >= 201103)
#    if __has_include(<future>)
#     define ASIOMROS_HAS_STD_FUTURE 1
#    endif // __has_include(<future>)
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_FUTURE 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_FUTURE 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_FUTURE)
#endif // !defined(ASIOMROS_HAS_STD_FUTURE)

// Standard library support for std::string_view.
#if !defined(ASIOMROS_HAS_STD_STRING_VIEW)
# if !defined(ASIOMROS_DISABLE_STD_STRING_VIEW)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    if (__cplusplus >= 201402)
#     if __has_include(<string_view>)
#      define ASIOMROS_HAS_STD_STRING_VIEW 1
#     endif // __has_include(<string_view>)
#    endif // (__cplusplus >= 201402)
#   else // defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    if (__cplusplus >= 201703)
#     if __has_include(<string_view>)
#      define ASIOMROS_HAS_STD_STRING_VIEW 1
#     endif // __has_include(<string_view>)
#    endif // (__cplusplus >= 201703)
#   endif // defined(ASIOMROS_HAS_CLANG_LIBCXX)
#  elif defined(__GNUC__)
#   if (__GNUC__ >= 7)
#    if (__cplusplus >= 201703)
#     define ASIOMROS_HAS_STD_STRING_VIEW 1
#    endif // (__cplusplus >= 201703)
#   endif // (__GNUC__ >= 7)
#  elif defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1910 && _MSVC_LANG >= 201703)
#    define ASIOMROS_HAS_STD_STRING_VIEW 1
#   endif // (_MSC_VER >= 1910 && _MSVC_LANG >= 201703)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_STRING_VIEW)
#endif // !defined(ASIOMROS_HAS_STD_STRING_VIEW)

// Standard library support for std::experimental::string_view.
#if !defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
# if !defined(ASIOMROS_DISABLE_STD_EXPERIMENTAL_STRING_VIEW)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    if (_LIBCPP_VERSION < 7000)
#     if (__cplusplus >= 201402)
#      if __has_include(<experimental/string_view>)
#       define ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW 1
#      endif // __has_include(<experimental/string_view>)
#     endif // (__cplusplus >= 201402)
#    endif // (_LIBCPP_VERSION < 7000)
#   else // defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    if (__cplusplus >= 201402)
#     if __has_include(<experimental/string_view>)
#      define ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW 1
#     endif // __has_include(<experimental/string_view>)
#    endif // (__cplusplus >= 201402)
#   endif // // defined(ASIOMROS_HAS_CLANG_LIBCXX)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 9)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201402)
#     define ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW 1
#    endif // (__cplusplus >= 201402)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 9)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
# endif // !defined(ASIOMROS_DISABLE_STD_EXPERIMENTAL_STRING_VIEW)
#endif // !defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)

// Standard library has a string_view that we can use.
#if !defined(ASIOMROS_HAS_STRING_VIEW)
# if !defined(ASIOMROS_DISABLE_STRING_VIEW)
#  if defined(ASIOMROS_HAS_STD_STRING_VIEW)
#   define ASIOMROS_HAS_STRING_VIEW 1
#  elif defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
#   define ASIOMROS_HAS_STRING_VIEW 1
#  endif // defined(ASIOMROS_HAS_STD_EXPERIMENTAL_STRING_VIEW)
# endif // !defined(ASIOMROS_DISABLE_STRING_VIEW)
#endif // !defined(ASIOMROS_HAS_STRING_VIEW)

// Standard library support for iostream move construction and assignment.
#if !defined(ASIOMROS_HAS_STD_IOSTREAM_MOVE)
# if !defined(ASIOMROS_DISABLE_STD_IOSTREAM_MOVE)
#  if defined(__GNUC__)
#   if (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_IOSTREAM_MOVE 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_IOSTREAM_MOVE 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_IOSTREAM_MOVE)
#endif // !defined(ASIOMROS_HAS_STD_IOSTREAM_MOVE)

// Standard library has invoke_result (which supersedes result_of).
#if !defined(ASIOMROS_HAS_STD_INVOKE_RESULT)
# if !defined(ASIOMROS_DISABLE_STD_INVOKE_RESULT)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1911 && _MSVC_LANG >= 201703)
#    define ASIOMROS_HAS_STD_INVOKE_RESULT 1
#   endif // (_MSC_VER >= 1911 && _MSVC_LANG >= 201703)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_INVOKE_RESULT)
#endif // !defined(ASIOMROS_HAS_STD_INVOKE_RESULT)

// Standard library support for std::exception_ptr and std::current_exception.
#if !defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)
# if !defined(ASIOMROS_DISABLE_STD_EXCEPTION_PTR)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_EXCEPTION_PTR 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_EXCEPTION_PTR 1
#   endif // (__cplusplus >= 201103)
#  elif defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_EXCEPTION_PTR 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1800)
#    define ASIOMROS_HAS_STD_EXCEPTION_PTR 1
#   endif // (_MSC_VER >= 1800)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_EXCEPTION_PTR)
#endif // !defined(ASIOMROS_HAS_STD_EXCEPTION_PTR)

// Standard library support for std::nested_exception.
#if !defined(ASIOMROS_HAS_STD_NESTED_EXCEPTION)
# if !defined(ASIOMROS_DISABLE_STD_NESTED_EXCEPTION)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_NESTED_EXCEPTION 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_NESTED_EXCEPTION 1
#   endif // (__cplusplus >= 201103)
#  elif defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_NESTED_EXCEPTION 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1900)
#    define ASIOMROS_HAS_STD_NESTED_EXCEPTION 1
#   endif // (_MSC_VER >= 1900)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_NESTED_EXCEPTION)
#endif // !defined(ASIOMROS_HAS_STD_NESTED_EXCEPTION)

// Standard library support for std::any.
#if !defined(ASIOMROS_HAS_STD_ANY)
# if !defined(ASIOMROS_DISABLE_STD_ANY)
#  if defined(__clang__)
#   if (__cplusplus >= 201703)
#    if __has_include(<any>)
#     define ASIOMROS_HAS_STD_ANY 1
#    endif // __has_include(<any>)
#   endif // (__cplusplus >= 201703)
#  elif defined(__GNUC__)
#   if (__GNUC__ >= 7)
#    if (__cplusplus >= 201703)
#     define ASIOMROS_HAS_STD_ANY 1
#    endif // (__cplusplus >= 201703)
#   endif // (__GNUC__ >= 7)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1910) && (_MSVC_LANG >= 201703)
#    define ASIOMROS_HAS_STD_ANY 1
#   endif // (_MSC_VER >= 1910) && (_MSVC_LANG >= 201703)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_ANY)
#endif // !defined(ASIOMROS_HAS_STD_ANY)

// Standard library support for std::source_location.
#if !defined(ASIOMROS_HAS_STD_SOURCE_LOCATION)
# if !defined(ASIOMROS_DISABLE_STD_SOURCE_LOCATION)
// ...
# endif // !defined(ASIOMROS_DISABLE_STD_SOURCE_LOCATION)
#endif // !defined(ASIOMROS_HAS_STD_SOURCE_LOCATION)

// Standard library support for std::experimental::source_location.
#if !defined(ASIOMROS_HAS_STD_EXPERIMENTAL_SOURCE_LOCATION)
# if !defined(ASIOMROS_DISABLE_STD_EXPERIMENTAL_SOURCE_LOCATION)
#  if defined(__GNUC__)
#   if (__cplusplus >= 201709)
#    if __has_include(<experimental/source_location>)
#     define ASIOMROS_HAS_STD_EXPERIMENTAL_SOURCE_LOCATION 1
#    endif // __has_include(<experimental/source_location>)
#   endif // (__cplusplus >= 201709)
#  endif // defined(__GNUC__)
# endif // !defined(ASIOMROS_DISABLE_STD_EXPERIMENTAL_SOURCE_LOCATION)
#endif // !defined(ASIOMROS_HAS_STD_EXPERIMENTAL_SOURCE_LOCATION)

// Standard library has a source_location that we can use.
#if !defined(ASIOMROS_HAS_SOURCE_LOCATION)
# if !defined(ASIOMROS_DISABLE_SOURCE_LOCATION)
#  if defined(ASIOMROS_HAS_STD_SOURCE_LOCATION)
#   define ASIOMROS_HAS_SOURCE_LOCATION 1
#  elif defined(ASIOMROS_HAS_STD_EXPERIMENTAL_SOURCE_LOCATION)
#   define ASIOMROS_HAS_SOURCE_LOCATION 1
#  endif // defined(ASIOMROS_HAS_STD_EXPERIMENTAL_SOURCE_LOCATION)
# endif // !defined(ASIOMROS_DISABLE_SOURCE_LOCATION)
#endif // !defined(ASIOMROS_HAS_SOURCE_LOCATION)

// Windows App target. Windows but with a limited API.
#if !defined(ASIOMROS_WINDOWS_APP)
# if defined(_WIN32_WINNT) && (_WIN32_WINNT >= 0x0603)
#  include <winapifamily.h>
#  if (WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_APP) \
       || WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_TV_TITLE)) \
   && !WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_DESKTOP)
#   define ASIOMROS_WINDOWS_APP 1
#  endif // WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_APP)
         // && !WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_DESKTOP)
# endif // defined(_WIN32_WINNT) && (_WIN32_WINNT >= 0x0603)
#endif // !defined(ASIOMROS_WINDOWS_APP)

// Legacy WinRT target. Windows App is preferred.
#if !defined(ASIOMROS_WINDOWS_RUNTIME)
# if !defined(ASIOMROS_WINDOWS_APP)
#  if defined(__cplusplus_winrt)
#   include <winapifamily.h>
#   if WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_APP) \
    && !WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_DESKTOP)
#    define ASIOMROS_WINDOWS_RUNTIME 1
#   endif // WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_APP)
          // && !WINAPI_FAMILY_PARTITION(WINAPI_PARTITION_DESKTOP)
#  endif // defined(__cplusplus_winrt)
# endif // !defined(ASIOMROS_WINDOWS_APP)
#endif // !defined(ASIOMROS_WINDOWS_RUNTIME)

// Windows target. Excludes WinRT but includes Windows App targets.
#if !defined(ASIOMROS_WINDOWS)
# if !defined(ASIOMROS_WINDOWS_RUNTIME)
#  if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_WINDOWS)
#   define ASIOMROS_WINDOWS 1
#  elif defined(WIN32) || defined(_WIN32) || defined(__WIN32__)
#   define ASIOMROS_WINDOWS 1
#  elif defined(ASIOMROS_WINDOWS_APP)
#   define ASIOMROS_WINDOWS 1
#  endif // defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_WINDOWS)
# endif // !defined(ASIOMROS_WINDOWS_RUNTIME)
#endif // !defined(ASIOMROS_WINDOWS)

// Windows: target OS version.
#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
# if !defined(_WIN32_WINNT) && !defined(_WIN32_WINDOWS)
#  if defined(_MSC_VER) || (defined(__BORLANDC__) && !defined(__clang__))
#   pragma message( \
  "Please define _WIN32_WINNT or _WIN32_WINDOWS appropriately. For example:\n"\
  "- add -D_WIN32_WINNT=0x0601 to the compiler command line; or\n"\
  "- add _WIN32_WINNT=0x0601 to your project's Preprocessor Definitions.\n"\
  "Assuming _WIN32_WINNT=0x0601 (i.e. Windows 7 target).")
#  else // defined(_MSC_VER) || (defined(__BORLANDC__) && !defined(__clang__))
#   warning Please define _WIN32_WINNT or _WIN32_WINDOWS appropriately.
#   warning For example, add -D_WIN32_WINNT=0x0601 to the compiler command line.
#   warning Assuming _WIN32_WINNT=0x0601 (i.e. Windows 7 target).
#  endif // defined(_MSC_VER) || (defined(__BORLANDC__) && !defined(__clang__))
#  define _WIN32_WINNT 0x0601
# endif // !defined(_WIN32_WINNT) && !defined(_WIN32_WINDOWS)
# if defined(_MSC_VER)
#  if defined(_WIN32) && !defined(WIN32)
#   if !defined(_WINSOCK2API_)
#    define WIN32 // Needed for correct types in winsock2.h
#   else // !defined(_WINSOCK2API_)
#    error Please define the macro WIN32 in your compiler options
#   endif // !defined(_WINSOCK2API_)
#  endif // defined(_WIN32) && !defined(WIN32)
# endif // defined(_MSC_VER)
# if defined(__BORLANDC__)
#  if defined(__WIN32__) && !defined(WIN32)
#   if !defined(_WINSOCK2API_)
#    define WIN32 // Needed for correct types in winsock2.h
#   else // !defined(_WINSOCK2API_)
#    error Please define the macro WIN32 in your compiler options
#   endif // !defined(_WINSOCK2API_)
#  endif // defined(__WIN32__) && !defined(WIN32)
# endif // defined(__BORLANDC__)
# if defined(__CYGWIN__)
#  if !defined(__USE_W32_SOCKETS)
#   error You must add -D__USE_W32_SOCKETS to your compiler options.
#  endif // !defined(__USE_W32_SOCKETS)
# endif // defined(__CYGWIN__)
#endif // defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)

// Windows: minimise header inclusion.
#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
# if !defined(ASIOMROS_NO_WIN32_LEAN_AND_MEAN)
#  if !defined(WIN32_LEAN_AND_MEAN)
#   define WIN32_LEAN_AND_MEAN
#  endif // !defined(WIN32_LEAN_AND_MEAN)
# endif // !defined(ASIOMROS_NO_WIN32_LEAN_AND_MEAN)
#endif // defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)

// Windows: suppress definition of "min" and "max" macros.
#if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
# if !defined(ASIOMROS_NO_NOMINMAX)
#  if !defined(NOMINMAX)
#   define NOMINMAX 1
#  endif // !defined(NOMINMAX)
# endif // !defined(ASIOMROS_NO_NOMINMAX)
#endif // defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)

// Windows: IO Completion Ports.
#if !defined(ASIOMROS_HAS_IOCP)
# if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
#  if defined(_WIN32_WINNT) && (_WIN32_WINNT >= 0x0400)
#   if !defined(UNDER_CE) && !defined(ASIOMROS_WINDOWS_APP)
#    if !defined(ASIOMROS_DISABLE_IOCP)
#     define ASIOMROS_HAS_IOCP 1
#    endif // !defined(ASIOMROS_DISABLE_IOCP)
#   endif // !defined(UNDER_CE) && !defined(ASIOMROS_WINDOWS_APP)
#  endif // defined(_WIN32_WINNT) && (_WIN32_WINNT >= 0x0400)
# endif // defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
#endif // !defined(ASIOMROS_HAS_IOCP)

// On POSIX (and POSIX-like) platforms we need to include unistd.h in order to
// get access to the various platform feature macros, e.g. to be able to test
// for threads support.
#if !defined(ASIOMROS_HAS_UNISTD_H)
# if !defined(ASIOMROS_HAS_BOOSTMROS_CONFIG)
#  if defined(unix) \
   || defined(__unix) \
   || defined(_XOPEN_SOURCE) \
   || defined(_POSIX_SOURCE) \
   || (defined(__MACH__) && defined(__APPLE__)) \
   || defined(__FreeBSD__) \
   || defined(__NetBSD__) \
   || defined(__OpenBSD__) \
   || defined(__linux__) \
   || defined(__HAIKU__)
#   define ASIOMROS_HAS_UNISTD_H 1
#  endif
# endif // !defined(ASIOMROS_HAS_BOOSTMROS_CONFIG)
#endif // !defined(ASIOMROS_HAS_UNISTD_H)
#if defined(ASIOMROS_HAS_UNISTD_H)
# include <unistd.h>
#endif // defined(ASIOMROS_HAS_UNISTD_H)

// Linux: epoll, eventfd and timerfd.
#if defined(__linux__)
# include <linux/version.h>
# if !defined(ASIOMROS_HAS_EPOLL)
#  if !defined(ASIOMROS_DISABLE_EPOLL)
#   if LINUX_VERSION_CODE >= KERNEL_VERSION(2,5,45)
#    define ASIOMROS_HAS_EPOLL 1
#   endif // LINUX_VERSION_CODE >= KERNEL_VERSION(2,5,45)
#  endif // !defined(ASIOMROS_DISABLE_EPOLL)
# endif // !defined(ASIOMROS_HAS_EPOLL)
# if !defined(ASIOMROS_HAS_EVENTFD)
#  if !defined(ASIOMROS_DISABLE_EVENTFD)
#   if LINUX_VERSION_CODE >= KERNEL_VERSION(2,6,22)
#    define ASIOMROS_HAS_EVENTFD 1
#   endif // LINUX_VERSION_CODE >= KERNEL_VERSION(2,6,22)
#  endif // !defined(ASIOMROS_DISABLE_EVENTFD)
# endif // !defined(ASIOMROS_HAS_EVENTFD)
# if !defined(ASIOMROS_HAS_TIMERFD)
#  if defined(ASIOMROS_HAS_EPOLL)
#   if (__GLIBC__ > 2) || (__GLIBC__ == 2 && __GLIBC_MINOR__ >= 8)
#    define ASIOMROS_HAS_TIMERFD 1
#   endif // (__GLIBC__ > 2) || (__GLIBC__ == 2 && __GLIBC_MINOR__ >= 8)
#  endif // defined(ASIOMROS_HAS_EPOLL)
# endif // !defined(ASIOMROS_HAS_TIMERFD)
#endif // defined(__linux__)

// Mac OS X, FreeBSD, NetBSD, OpenBSD: kqueue.
#if (defined(__MACH__) && defined(__APPLE__)) \
  || defined(__FreeBSD__) \
  || defined(__NetBSD__) \
  || defined(__OpenBSD__)
# if !defined(ASIOMROS_HAS_KQUEUE)
#  if !defined(ASIOMROS_DISABLE_KQUEUE)
#   define ASIOMROS_HAS_KQUEUE 1
#  endif // !defined(ASIOMROS_DISABLE_KQUEUE)
# endif // !defined(ASIOMROS_HAS_KQUEUE)
#endif // (defined(__MACH__) && defined(__APPLE__))
       //   || defined(__FreeBSD__)
       //   || defined(__NetBSD__)
       //   || defined(__OpenBSD__)

// Solaris: /dev/poll.
#if defined(__sun)
# if !defined(ASIOMROS_HAS_DEV_POLL)
#  if !defined(ASIOMROS_DISABLE_DEV_POLL)
#   define ASIOMROS_HAS_DEV_POLL 1
#  endif // !defined(ASIOMROS_DISABLE_DEV_POLL)
# endif // !defined(ASIOMROS_HAS_DEV_POLL)
#endif // defined(__sun)

// Serial ports.
#if !defined(ASIOMROS_HAS_SERIAL_PORT)
# if defined(ASIOMROS_HAS_IOCP) \
  || !defined(ASIOMROS_WINDOWS) \
  && !defined(ASIOMROS_WINDOWS_RUNTIME) \
  && !defined(__CYGWIN__)
#  if !defined(__SYMBIAN32__)
#   if !defined(ASIOMROS_DISABLE_SERIAL_PORT)
#    define ASIOMROS_HAS_SERIAL_PORT 1
#   endif // !defined(ASIOMROS_DISABLE_SERIAL_PORT)
#  endif // !defined(__SYMBIAN32__)
# endif // defined(ASIOMROS_HAS_IOCP)
        //   || !defined(ASIOMROS_WINDOWS)
        //   && !defined(ASIOMROS_WINDOWS_RUNTIME)
        //   && !defined(__CYGWIN__)
#endif // !defined(ASIOMROS_HAS_SERIAL_PORT)

// Windows: stream handles.
#if !defined(ASIOMROS_HAS_WINDOWS_STREAM_HANDLE)
# if !defined(ASIOMROS_DISABLE_WINDOWS_STREAM_HANDLE)
#  if defined(ASIOMROS_HAS_IOCP)
#   define ASIOMROS_HAS_WINDOWS_STREAM_HANDLE 1
#  endif // defined(ASIOMROS_HAS_IOCP)
# endif // !defined(ASIOMROS_DISABLE_WINDOWS_STREAM_HANDLE)
#endif // !defined(ASIOMROS_HAS_WINDOWS_STREAM_HANDLE)

// Windows: random access handles.
#if !defined(ASIOMROS_HAS_WINDOWS_RANDOM_ACCESS_HANDLE)
# if !defined(ASIOMROS_DISABLE_WINDOWS_RANDOM_ACCESS_HANDLE)
#  if defined(ASIOMROS_HAS_IOCP)
#   define ASIOMROS_HAS_WINDOWS_RANDOM_ACCESS_HANDLE 1
#  endif // defined(ASIOMROS_HAS_IOCP)
# endif // !defined(ASIOMROS_DISABLE_WINDOWS_RANDOM_ACCESS_HANDLE)
#endif // !defined(ASIOMROS_HAS_WINDOWS_RANDOM_ACCESS_HANDLE)

// Windows: object handles.
#if !defined(ASIOMROS_HAS_WINDOWS_OBJECT_HANDLE)
# if !defined(ASIOMROS_DISABLE_WINDOWS_OBJECT_HANDLE)
#  if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
#   if !defined(UNDER_CE) && !defined(ASIOMROS_WINDOWS_APP)
#    define ASIOMROS_HAS_WINDOWS_OBJECT_HANDLE 1
#   endif // !defined(UNDER_CE) && !defined(ASIOMROS_WINDOWS_APP)
#  endif // defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
# endif // !defined(ASIOMROS_DISABLE_WINDOWS_OBJECT_HANDLE)
#endif // !defined(ASIOMROS_HAS_WINDOWS_OBJECT_HANDLE)

// Windows: OVERLAPPED wrapper.
#if !defined(ASIOMROS_HAS_WINDOWS_OVERLAPPED_PTR)
# if !defined(ASIOMROS_DISABLE_WINDOWS_OVERLAPPED_PTR)
#  if defined(ASIOMROS_HAS_IOCP)
#   define ASIOMROS_HAS_WINDOWS_OVERLAPPED_PTR 1
#  endif // defined(ASIOMROS_HAS_IOCP)
# endif // !defined(ASIOMROS_DISABLE_WINDOWS_OVERLAPPED_PTR)
#endif // !defined(ASIOMROS_HAS_WINDOWS_OVERLAPPED_PTR)

// POSIX: stream-oriented file descriptors.
#if !defined(ASIOMROS_HAS_POSIX_STREAM_DESCRIPTOR)
# if !defined(ASIOMROS_DISABLE_POSIX_STREAM_DESCRIPTOR)
#  if !defined(ASIOMROS_WINDOWS) \
  && !defined(ASIOMROS_WINDOWS_RUNTIME) \
  && !defined(__CYGWIN__)
#   define ASIOMROS_HAS_POSIX_STREAM_DESCRIPTOR 1
#  endif // !defined(ASIOMROS_WINDOWS)
         //   && !defined(ASIOMROS_WINDOWS_RUNTIME)
         //   && !defined(__CYGWIN__)
# endif // !defined(ASIOMROS_DISABLE_POSIX_STREAM_DESCRIPTOR)
#endif // !defined(ASIOMROS_HAS_POSIX_STREAM_DESCRIPTOR)

// UNIX domain sockets.
#if !defined(ASIOMROS_HAS_LOCAL_SOCKETS)
# if !defined(ASIOMROS_DISABLE_LOCAL_SOCKETS)
#  if !defined(ASIOMROS_WINDOWS_RUNTIME)
#   define ASIOMROS_HAS_LOCAL_SOCKETS 1
#  endif // !defined(ASIOMROS_WINDOWS_RUNTIME)
# endif // !defined(ASIOMROS_DISABLE_LOCAL_SOCKETS)
#endif // !defined(ASIOMROS_HAS_LOCAL_SOCKETS)

// Can use sigaction() instead of signal().
#if !defined(ASIOMROS_HAS_SIGACTION)
# if !defined(ASIOMROS_DISABLE_SIGACTION)
#  if !defined(ASIOMROS_WINDOWS) \
  && !defined(ASIOMROS_WINDOWS_RUNTIME) \
  && !defined(__CYGWIN__)
#   define ASIOMROS_HAS_SIGACTION 1
#  endif // !defined(ASIOMROS_WINDOWS)
         //   && !defined(ASIOMROS_WINDOWS_RUNTIME)
         //   && !defined(__CYGWIN__)
# endif // !defined(ASIOMROS_DISABLE_SIGACTION)
#endif // !defined(ASIOMROS_HAS_SIGACTION)

// Can use signal().
#if !defined(ASIOMROS_HAS_SIGNAL)
# if !defined(ASIOMROS_DISABLE_SIGNAL)
#  if !defined(UNDER_CE)
#   define ASIOMROS_HAS_SIGNAL 1
#  endif // !defined(UNDER_CE)
# endif // !defined(ASIOMROS_DISABLE_SIGNAL)
#endif // !defined(ASIOMROS_HAS_SIGNAL)

// Can use getaddrinfo() and getnameinfo().
#if !defined(ASIOMROS_HAS_GETADDRINFO)
# if !defined(ASIOMROS_DISABLE_GETADDRINFO)
#  if defined(ASIOMROS_WINDOWS) || defined(__CYGWIN__)
#   if defined(_WIN32_WINNT) && (_WIN32_WINNT >= 0x0501)
#    define ASIOMROS_HAS_GETADDRINFO 1
#   elif defined(UNDER_CE)
#    define ASIOMROS_HAS_GETADDRINFO 1
#   endif // defined(UNDER_CE)
#  elif defined(__MACH__) && defined(__APPLE__)
#   if defined(__MAC_OS_X_VERSION_MIN_REQUIRED)
#    if (__MAC_OS_X_VERSION_MIN_REQUIRED >= 1050)
#     define ASIOMROS_HAS_GETADDRINFO 1
#    endif // (__MAC_OS_X_VERSION_MIN_REQUIRED >= 1050)
#   else // defined(__MAC_OS_X_VERSION_MIN_REQUIRED)
#    define ASIOMROS_HAS_GETADDRINFO 1
#   endif // defined(__MAC_OS_X_VERSION_MIN_REQUIRED)
#  else // defined(__MACH__) && defined(__APPLE__)
#   define ASIOMROS_HAS_GETADDRINFO 1
#  endif // defined(__MACH__) && defined(__APPLE__)
# endif // !defined(ASIOMROS_DISABLE_GETADDRINFO)
#endif // !defined(ASIOMROS_HAS_GETADDRINFO)

// Whether standard iostreams are disabled.
#if !defined(ASIOMROS_NO_IOSTREAM)
# if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_NO_IOSTREAM)
#  define ASIOMROS_NO_IOSTREAM 1
# endif // !defined(BOOSTMROS_NO_IOSTREAM)
#endif // !defined(ASIOMROS_NO_IOSTREAM)

// Whether exception handling is disabled.
#if !defined(ASIOMROS_NO_EXCEPTIONS)
# if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_NO_EXCEPTIONS)
#  define ASIOMROS_NO_EXCEPTIONS 1
# endif // !defined(BOOSTMROS_NO_EXCEPTIONS)
#endif // !defined(ASIOMROS_NO_EXCEPTIONS)

// Whether the typeid operator is supported.
#if !defined(ASIOMROS_NO_TYPEID)
# if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_NO_TYPEID)
#  define ASIOMROS_NO_TYPEID 1
# endif // !defined(BOOSTMROS_NO_TYPEID)
#endif // !defined(ASIOMROS_NO_TYPEID)

// Threads.
#if !defined(ASIOMROS_HAS_THREADS)
# if !defined(ASIOMROS_DISABLE_THREADS)
#  if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_HAS_THREADS)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(__GNUC__) && !defined(__MINGW32__) \
     && !defined(linux) && !defined(__linux) && !defined(__linux__)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(_MT) || defined(__MT__)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(_REENTRANT)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(__APPLE__)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(__HAIKU__)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(_POSIX_THREADS) && (_POSIX_THREADS + 0 >= 0)
#   define ASIOMROS_HAS_THREADS 1
#  elif defined(_PTHREADS)
#   define ASIOMROS_HAS_THREADS 1
#  endif // defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_HAS_THREADS)
# endif // !defined(ASIOMROS_DISABLE_THREADS)
#endif // !defined(ASIOMROS_HAS_THREADS)

// POSIX threads.
#if !defined(ASIOMROS_HAS_PTHREADS)
# if defined(ASIOMROS_HAS_THREADS)
#  if defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_HAS_PTHREADS)
#   define ASIOMROS_HAS_PTHREADS 1
#  elif defined(_POSIX_THREADS) && (_POSIX_THREADS + 0 >= 0)
#   define ASIOMROS_HAS_PTHREADS 1
#  elif defined(__HAIKU__)
#   define ASIOMROS_HAS_PTHREADS 1
#  endif // defined(ASIOMROS_HAS_BOOSTMROS_CONFIG) && defined(BOOSTMROS_HAS_PTHREADS)
# endif // defined(ASIOMROS_HAS_THREADS)
#endif // !defined(ASIOMROS_HAS_PTHREADS)

// Helper to prevent macro expansion.
#define ASIOMROS_PREVENT_MACRO_SUBSTITUTION

// Helper to define in-class constants.
#if !defined(ASIOMROS_STATIC_CONSTANT)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_STATIC_CONSTANT)
#  define ASIOMROS_STATIC_CONSTANT(type, assignment) \
    BOOSTMROS_STATIC_CONSTANT(type, assignment)
# else // !defined(ASIOMROS_DISABLE_BOOSTMROS_STATIC_CONSTANT)
#  define ASIOMROS_STATIC_CONSTANT(type, assignment) \
    static const type assignment
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_STATIC_CONSTANT)
#endif // !defined(ASIOMROS_STATIC_CONSTANT)

// Boost array library.
#if !defined(ASIOMROS_HAS_BOOSTMROS_ARRAY)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_ARRAY)
#  define ASIOMROS_HAS_BOOSTMROS_ARRAY 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_ARRAY)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_ARRAY)

// Boost assert macro.
#if !defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_ASSERT)
#  define ASIOMROS_HAS_BOOSTMROS_ASSERT 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_ASSERT)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_ASSERT)

// Boost limits header.
#if !defined(ASIOMROS_HAS_BOOSTMROS_LIMITS)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_LIMITS)
#  define ASIOMROS_HAS_BOOSTMROS_LIMITS 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_LIMITS)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_LIMITS)

// Boost throw_exception function.
#if !defined(ASIOMROS_HAS_BOOSTMROS_THROW_EXCEPTION)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_THROW_EXCEPTION)
#  define ASIOMROS_HAS_BOOSTMROS_THROW_EXCEPTION 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_THROW_EXCEPTION)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_THROW_EXCEPTION)

// Boost regex library.
#if !defined(ASIOMROS_HAS_BOOSTMROS_REGEX)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_REGEX)
#  define ASIOMROS_HAS_BOOSTMROS_REGEX 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_REGEX)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_REGEX)

// Boost bind function.
#if !defined(ASIOMROS_HAS_BOOSTMROS_BIND)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_BIND)
#  define ASIOMROS_HAS_BOOSTMROS_BIND 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_BIND)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_BIND)

// Boost's BOOSTMROS_WORKAROUND macro.
#if !defined(ASIOMROS_HAS_BOOSTMROS_WORKAROUND)
# if !defined(ASIOMROS_DISABLE_BOOSTMROS_WORKAROUND)
#  define ASIOMROS_HAS_BOOSTMROS_WORKAROUND 1
# endif // !defined(ASIOMROS_DISABLE_BOOSTMROS_WORKAROUND)
#endif // !defined(ASIOMROS_HAS_BOOSTMROS_WORKAROUND)

// Microsoft Visual C++'s secure C runtime library.
#if !defined(ASIOMROS_HAS_SECURE_RTL)
# if !defined(ASIOMROS_DISABLE_SECURE_RTL)
#  if defined(ASIOMROS_MSVC) \
    && (ASIOMROS_MSVC >= 1400) \
    && !defined(UNDER_CE)
#   define ASIOMROS_HAS_SECURE_RTL 1
#  endif // defined(ASIOMROS_MSVC)
         // && (ASIOMROS_MSVC >= 1400)
         // && !defined(UNDER_CE)
# endif // !defined(ASIOMROS_DISABLE_SECURE_RTL)
#endif // !defined(ASIOMROS_HAS_SECURE_RTL)

// Handler hooking. Disabled for ancient Borland C++ and gcc compilers.
#if !defined(ASIOMROS_HAS_HANDLER_HOOKS)
# if !defined(ASIOMROS_DISABLE_HANDLER_HOOKS)
#  if defined(__GNUC__)
#   if (__GNUC__ >= 3)
#    define ASIOMROS_HAS_HANDLER_HOOKS 1
#   endif // (__GNUC__ >= 3)
#  elif !defined(__BORLANDC__) || defined(__clang__)
#   define ASIOMROS_HAS_HANDLER_HOOKS 1
#  endif // !defined(__BORLANDC__) || defined(__clang__)
# endif // !defined(ASIOMROS_DISABLE_HANDLER_HOOKS)
#endif // !defined(ASIOMROS_HAS_HANDLER_HOOKS)

// Support for the __thread keyword extension.
#if !defined(ASIOMROS_DISABLE_THREAD_KEYWORD_EXTENSION)
# if defined(__linux__)
#  if defined(__GNUC__) && (defined(__i386__) || defined(__x86_64__))
#   if ((__GNUC__ == 3) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 3)
#    if !defined(__INTEL_COMPILER) && !defined(__ICL) \
       && !(defined(__clang__) && defined(__ANDROID__))
#     define ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION 1
#     define ASIOMROS_THREAD_KEYWORD __thread
#    elif defined(__INTEL_COMPILER) && (__INTEL_COMPILER >= 1100)
#     define ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION 1
#    endif // defined(__INTEL_COMPILER) && (__INTEL_COMPILER >= 1100)
           // && !(defined(__clang__) && defined(__ANDROID__))
#   endif // ((__GNUC__ == 3) && (__GNUC_MINOR__ >= 3)) || (__GNUC__ > 3)
#  endif // defined(__GNUC__) && (defined(__i386__) || defined(__x86_64__))
# endif // defined(__linux__)
# if defined(ASIOMROS_MSVC) && defined(ASIOMROS_WINDOWS_RUNTIME)
#  if (_MSC_VER >= 1700)
#   define ASIOMROS_HAS_THREAD_KEYWORD_EXTENSION 1
#   define ASIOMROS_THREAD_KEYWORD __declspec(thread)
#  endif // (_MSC_VER >= 1700)
# endif // defined(ASIOMROS_MSVC) && defined(ASIOMROS_WINDOWS_RUNTIME)
#endif // !defined(ASIOMROS_DISABLE_THREAD_KEYWORD_EXTENSION)
#if !defined(ASIOMROS_THREAD_KEYWORD)
# define ASIOMROS_THREAD_KEYWORD __thread
#endif // !defined(ASIOMROS_THREAD_KEYWORD)

// Support for POSIX ssize_t typedef.
#if !defined(ASIOMROS_DISABLE_SSIZE_T)
# if defined(__linux__) \
   || (defined(__MACH__) && defined(__APPLE__))
#  define ASIOMROS_HAS_SSIZE_T 1
# endif // defined(__linux__)
        //   || (defined(__MACH__) && defined(__APPLE__))
#endif // !defined(ASIOMROS_DISABLE_SSIZE_T)

// Helper macros to manage transition away from error_code return values.
#if defined(ASIOMROS_NO_DEPRECATED)
# define ASIOMROS_SYNC_OP_VOID void
# define ASIOMROS_SYNC_OP_VOID_RETURN(e) return
#else // defined(ASIOMROS_NO_DEPRECATED)
# define ASIOMROS_SYNC_OP_VOID mrosasio::error_code
# define ASIOMROS_SYNC_OP_VOID_RETURN(e) return e
#endif // defined(ASIOMROS_NO_DEPRECATED)

// Newer gcc, clang need special treatment to suppress unused typedef warnings.
#if defined(__clang__)
# if defined(__apple_build_version__)
#  if (__clang_major__ >= 7)
#   define ASIOMROS_UNUSED_TYPEDEF __attribute__((__unused__))
#  endif // (__clang_major__ >= 7)
# elif ((__clang_major__ == 3) && (__clang_minor__ >= 6)) \
    || (__clang_major__ > 3)
#  define ASIOMROS_UNUSED_TYPEDEF __attribute__((__unused__))
# endif // ((__clang_major__ == 3) && (__clang_minor__ >= 6))
        //   || (__clang_major__ > 3)
#elif defined(__GNUC__)
# if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#  define ASIOMROS_UNUSED_TYPEDEF __attribute__((__unused__))
# endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 8)) || (__GNUC__ > 4)
#endif // defined(__GNUC__)
#if !defined(ASIOMROS_UNUSED_TYPEDEF)
# define ASIOMROS_UNUSED_TYPEDEF
#endif // !defined(ASIOMROS_UNUSED_TYPEDEF)

// Some versions of gcc generate spurious warnings about unused variables.
#if defined(__GNUC__)
# if (__GNUC__ >= 4)
#  define ASIOMROS_UNUSED_VARIABLE __attribute__((__unused__))
# endif // (__GNUC__ >= 4)
#endif // defined(__GNUC__)
#if !defined(ASIOMROS_UNUSED_VARIABLE)
# define ASIOMROS_UNUSED_VARIABLE
#endif // !defined(ASIOMROS_UNUSED_VARIABLE)

// Support the co_await keyword on compilers known to allow it.
#if !defined(ASIOMROS_HAS_CO_AWAIT)
# if !defined(ASIOMROS_DISABLE_CO_AWAIT)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1928) && (_MSVC_LANG >= 201705)
#    define ASIOMROS_HAS_CO_AWAIT 1
#   elif (_MSC_FULL_VER >= 190023506)
#    if defined(_RESUMABLE_FUNCTIONS_SUPPORTED)
#     define ASIOMROS_HAS_CO_AWAIT 1
#    endif // defined(_RESUMABLE_FUNCTIONS_SUPPORTED)
#   endif // (_MSC_FULL_VER >= 190023506)
#  endif // defined(ASIOMROS_MSVC)
#  if defined(__clang__)
#   if (__cplusplus >= 201703) && (__cpp_coroutines >= 201703)
#    if __has_include(<experimental/coroutine>)
#     define ASIOMROS_HAS_CO_AWAIT 1
#    endif // __has_include(<experimental/coroutine>)
#   endif // (__cplusplus >= 201703) && (__cpp_coroutines >= 201703)
#  elif defined(__GNUC__)
#   if (__cplusplus >= 201709) && (__cpp_impl_coroutine >= 201902)
#    if __has_include(<coroutine>)
#     define ASIOMROS_HAS_CO_AWAIT 1
#    endif // __has_include(<coroutine>)
#   endif // (__cplusplus >= 201709) && (__cpp_impl_coroutine >= 201902)
#  endif // defined(__GNUC__)
# endif // !defined(ASIOMROS_DISABLE_CO_AWAIT)
#endif // !defined(ASIOMROS_HAS_CO_AWAIT)

// Standard library support for coroutines.
#if !defined(ASIOMROS_HAS_STD_COROUTINE)
# if !defined(ASIOMROS_DISABLE_STD_COROUTINE)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1928) && (_MSVC_LANG >= 201705)
#    define ASIOMROS_HAS_STD_COROUTINE 1
#   endif // (_MSC_VER >= 1928) && (_MSVC_LANG >= 201705)
#  endif // defined(ASIOMROS_MSVC)
#  if defined(__GNUC__)
#   if (__cplusplus >= 201709) && (__cpp_impl_coroutine >= 201902)
#    if __has_include(<coroutine>)
#     define ASIOMROS_HAS_STD_COROUTINE 1
#    endif // __has_include(<coroutine>)
#   endif // (__cplusplus >= 201709) && (__cpp_impl_coroutine >= 201902)
#  endif // defined(__GNUC__)
# endif // !defined(ASIOMROS_DISABLE_STD_COROUTINE)
#endif // !defined(ASIOMROS_HAS_STD_COROUTINE)

// Compiler support for the the [[nodiscard]] attribute.
#if !defined(ASIOMROS_NODISCARD)
# if defined(__has_cpp_attribute)
#  if __has_cpp_attribute(nodiscard)
#   if (__cplusplus >= 201703)
#    define ASIOMROS_NODISCARD [[nodiscard]]
#   endif // (__cplusplus >= 201703)
#  endif // __has_cpp_attribute(nodiscard)
# endif // defined(__has_cpp_attribute)
#endif // !defined(ASIOMROS_NODISCARD)
#if !defined(ASIOMROS_NODISCARD)
# define ASIOMROS_NODISCARD
#endif // !defined(ASIOMROS_NODISCARD)

// Kernel support for MSG_NOSIGNAL.
#if !defined(ASIOMROS_HAS_MSG_NOSIGNAL)
# if defined(__linux__)
#  define ASIOMROS_HAS_MSG_NOSIGNAL 1
# elif defined(_POSIX_VERSION)
#  if (_POSIX_VERSION >= 200809L)
#   define ASIOMROS_HAS_MSG_NOSIGNAL 1
#  endif // _POSIX_VERSION >= 200809L
# endif // defined(_POSIX_VERSION)
#endif // !defined(ASIOMROS_HAS_MSG_NOSIGNAL)

// Standard library support for std::hash.
#if !defined(ASIOMROS_HAS_STD_HASH)
# if !defined(ASIOMROS_DISABLE_STD_HASH)
#  if defined(__clang__)
#   if defined(ASIOMROS_HAS_CLANG_LIBCXX)
#    define ASIOMROS_HAS_STD_HASH 1
#   elif (__cplusplus >= 201103)
#    define ASIOMROS_HAS_STD_HASH 1
#   endif // (__cplusplus >= 201103)
#  endif // defined(__clang__)
#  if defined(__GNUC__)
#   if ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#    if (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#     define ASIOMROS_HAS_STD_HASH 1
#    endif // (__cplusplus >= 201103) || defined(__GXX_EXPERIMENTAL_CXX0X__)
#   endif // ((__GNUC__ == 4) && (__GNUC_MINOR__ >= 7)) || (__GNUC__ > 4)
#  endif // defined(__GNUC__)
#  if defined(ASIOMROS_MSVC)
#   if (_MSC_VER >= 1700)
#    define ASIOMROS_HAS_STD_HASH 1
#   endif // (_MSC_VER >= 1700)
#  endif // defined(ASIOMROS_MSVC)
# endif // !defined(ASIOMROS_DISABLE_STD_HASH)
#endif // !defined(ASIOMROS_HAS_STD_HASH)

#endif // ASIOMROS_DETAIL_CONFIG_HPP
