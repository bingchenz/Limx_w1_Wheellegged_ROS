//  Boost config.hpp configuration header file  ------------------------------//
//  boostinspect:ndprecated_macros -- tell the inspect tool to ignore this file

//  Copyright (c) 2001-2003 John Maddock
//  Copyright (c) 2001 Darin Adler
//  Copyright (c) 2001 Peter Dimov
//  Copyright (c) 2002 Bill Kempf
//  Copyright (c) 2002 Jens Maurer
//  Copyright (c) 2002-2003 David Abrahams
//  Copyright (c) 2003 Gennaro Prota
//  Copyright (c) 2003 Eric Friedman
//  Copyright (c) 2010 Eric Jourdanneau, Joel Falcou
// Distributed under the Boost Software License, Version 1.0. (See
// accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)

//  See http://www.boost.org/ for most recent version.

//  Boost config.hpp policy and rationale documentation has been moved to
//  http://www.boost.org/libs/config/
//
//  This file is intended to be stable, and relatively unchanging.
//  It should contain boilerplate code only - no compiler specific
//  code unless it is unavoidable - no changes unless unavoidable.

#ifndef BOOSTMROS_CONFIG_SUFFIX_HPP
#define BOOSTMROS_CONFIG_SUFFIX_HPP

#if defined(__GNUC__) && (__GNUC__ >= 4)
//
// Some GCC-4.x versions issue warnings even when __extension__ is used,
// so use this as a workaround:
//
#pragma GCC system_header
#endif

//
// ensure that visibility macros are always defined, thus symplifying use
//
#ifndef BOOSTMROS_SYMBOL_EXPORT
# define BOOSTMROS_SYMBOL_EXPORT
#endif
#ifndef BOOSTMROS_SYMBOL_IMPORT
# define BOOSTMROS_SYMBOL_IMPORT
#endif
#ifndef BOOSTMROS_SYMBOL_VISIBLE
# define BOOSTMROS_SYMBOL_VISIBLE
#endif

//
// look for long long by looking for the appropriate macros in <limits.h>.
// Note that we use limits.h rather than climits for maximal portability,
// remember that since these just declare a bunch of macros, there should be
// no namespace issues from this.
//
#if !defined(BOOSTMROS_HAS_LONG_LONG) && !defined(BOOSTMROS_NO_LONG_LONG)                                              \
   && !defined(BOOSTMROS_MSVC) && !defined(__BORLANDC__)
# include <limits.h>
# if (defined(ULLONG_MAX) || defined(ULONG_LONG_MAX) || defined(ULONGLONG_MAX))
#   define BOOSTMROS_HAS_LONG_LONG
# else
#   define BOOSTMROS_NO_LONG_LONG
# endif
#endif

// GCC 3.x will clean up all of those nasty macro definitions that
// BOOSTMROS_NO_CTYPE_FUNCTIONS is intended to help work around, so undefine
// it under GCC 3.x.
#if defined(__GNUC__) && (__GNUC__ >= 3) && defined(BOOSTMROS_NO_CTYPE_FUNCTIONS)
#  undef BOOSTMROS_NO_CTYPE_FUNCTIONS
#endif

//
// Assume any extensions are in namespace std:: unless stated otherwise:
//
#  ifndef BOOSTMROS_STD_EXTENSION_NAMESPACE
#    define BOOSTMROS_STD_EXTENSION_NAMESPACE std
#  endif

//
// If cv-qualified specializations are not allowed, then neither are cv-void ones:
//
#  if defined(BOOSTMROS_NO_CV_SPECIALIZATIONS) \
      && !defined(BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS)
#     define BOOSTMROS_NO_CV_VOID_SPECIALIZATIONS
#  endif

//
// If there is no numeric_limits template, then it can't have any compile time
// constants either!
//
#  if defined(BOOSTMROS_NO_LIMITS) \
      && !defined(BOOSTMROS_NO_LIMITS_COMPILE_TIME_CONSTANTS)
#     define BOOSTMROS_NO_LIMITS_COMPILE_TIME_CONSTANTS
#     define BOOSTMROS_NO_MS_INT64_NUMERIC_LIMITS
#     define BOOSTMROS_NO_LONG_LONG_NUMERIC_LIMITS
#  endif

//
// if there is no long long then there is no specialisation
// for numeric_limits<long long> either:
//
#if !defined(BOOSTMROS_HAS_LONG_LONG) && !defined(BOOSTMROS_NO_LONG_LONG_NUMERIC_LIMITS)
#  define BOOSTMROS_NO_LONG_LONG_NUMERIC_LIMITS
#endif

//
// if there is no __int64 then there is no specialisation
// for numeric_limits<__int64> either:
//
#if !defined(BOOSTMROS_HAS_MS_INT64) && !defined(BOOSTMROS_NO_MS_INT64_NUMERIC_LIMITS)
#  define BOOSTMROS_NO_MS_INT64_NUMERIC_LIMITS
#endif

//
// if member templates are supported then so is the
// VC6 subset of member templates:
//
#  if !defined(BOOSTMROS_NO_MEMBER_TEMPLATES) \
       && !defined(BOOSTMROS_MSVC6_MEMBER_TEMPLATES)
#     define BOOSTMROS_MSVC6_MEMBER_TEMPLATES
#  endif

//
// Without partial specialization, can't test for partial specialisation bugs:
//
#  if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) \
      && !defined(BOOSTMROS_BCB_PARTIAL_SPECIALIZATION_BUG)
#     define BOOSTMROS_BCB_PARTIAL_SPECIALIZATION_BUG
#  endif

//
// Without partial specialization, we can't have array-type partial specialisations:
//
#  if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) \
      && !defined(BOOSTMROS_NO_ARRAY_TYPE_SPECIALIZATIONS)
#     define BOOSTMROS_NO_ARRAY_TYPE_SPECIALIZATIONS
#  endif

//
// Without partial specialization, std::iterator_traits can't work:
//
#  if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) \
      && !defined(BOOSTMROS_NO_STD_ITERATOR_TRAITS)
#     define BOOSTMROS_NO_STD_ITERATOR_TRAITS
#  endif

//
// Without partial specialization, partial
// specialization with default args won't work either:
//
#  if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) \
      && !defined(BOOSTMROS_NO_PARTIAL_SPECIALIZATION_IMPLICIT_DEFAULT_ARGS)
#     define BOOSTMROS_NO_PARTIAL_SPECIALIZATION_IMPLICIT_DEFAULT_ARGS
#  endif

//
// Without member template support, we can't have template constructors
// in the standard library either:
//
#  if defined(BOOSTMROS_NO_MEMBER_TEMPLATES) \
      && !defined(BOOSTMROS_MSVC6_MEMBER_TEMPLATES) \
      && !defined(BOOSTMROS_NO_TEMPLATED_ITERATOR_CONSTRUCTORS)
#     define BOOSTMROS_NO_TEMPLATED_ITERATOR_CONSTRUCTORS
#  endif

//
// Without member template support, we can't have a conforming
// std::allocator template either:
//
#  if defined(BOOSTMROS_NO_MEMBER_TEMPLATES) \
      && !defined(BOOSTMROS_MSVC6_MEMBER_TEMPLATES) \
      && !defined(BOOSTMROS_NO_STD_ALLOCATOR)
#     define BOOSTMROS_NO_STD_ALLOCATOR
#  endif

//
// without ADL support then using declarations will break ADL as well:
//
#if defined(BOOSTMROS_NO_ARGUMENT_DEPENDENT_LOOKUP) && !defined(BOOSTMROS_FUNCTION_SCOPE_USING_DECLARATION_BREAKS_ADL)
#  define BOOSTMROS_FUNCTION_SCOPE_USING_DECLARATION_BREAKS_ADL
#endif

//
// Without typeid support we have no dynamic RTTI either:
//
#if defined(BOOSTMROS_NO_TYPEID) && !defined(BOOSTMROS_NO_RTTI)
#  define BOOSTMROS_NO_RTTI
#endif

//
// If we have a standard allocator, then we have a partial one as well:
//
#if !defined(BOOSTMROS_NO_STD_ALLOCATOR)
#  define BOOSTMROS_HAS_PARTIAL_STD_ALLOCATOR
#endif

//
// We can't have a working std::use_facet if there is no std::locale:
//
#  if defined(BOOSTMROS_NO_STD_LOCALE) && !defined(BOOSTMROS_NO_STD_USE_FACET)
#     define BOOSTMROS_NO_STD_USE_FACET
#  endif

//
// We can't have a std::messages facet if there is no std::locale:
//
#  if defined(BOOSTMROS_NO_STD_LOCALE) && !defined(BOOSTMROS_NO_STD_MESSAGES)
#     define BOOSTMROS_NO_STD_MESSAGES
#  endif

//
// We can't have a working std::wstreambuf if there is no std::locale:
//
#  if defined(BOOSTMROS_NO_STD_LOCALE) && !defined(BOOSTMROS_NO_STD_WSTREAMBUF)
#     define BOOSTMROS_NO_STD_WSTREAMBUF
#  endif

//
// We can't have a <cwctype> if there is no <cwchar>:
//
#  if defined(BOOSTMROS_NO_CWCHAR) && !defined(BOOSTMROS_NO_CWCTYPE)
#     define BOOSTMROS_NO_CWCTYPE
#  endif

//
// We can't have a swprintf if there is no <cwchar>:
//
#  if defined(BOOSTMROS_NO_CWCHAR) && !defined(BOOSTMROS_NO_SWPRINTF)
#     define BOOSTMROS_NO_SWPRINTF
#  endif

//
// If Win32 support is turned off, then we must turn off
// threading support also, unless there is some other
// thread API enabled:
//
#if defined(BOOSTMROS_DISABLE_WIN32) && defined(_WIN32) \
   && !defined(BOOSTMROS_DISABLE_THREADS) && !defined(BOOSTMROS_HAS_PTHREADS)
#  define BOOSTMROS_DISABLE_THREADS
#endif

//
// Turn on threading support if the compiler thinks that it's in
// multithreaded mode.  We put this here because there are only a
// limited number of macros that identify this (if there's any missing
// from here then add to the appropriate compiler section):
//
#if (defined(__MT__) || defined(_MT) || defined(_REENTRANT) \
    || defined(_PTHREADS) || defined(__APPLE__) || defined(__DragonFly__)) \
    && !defined(BOOSTMROS_HAS_THREADS)
#  define BOOSTMROS_HAS_THREADS
#endif

//
// Turn threading support off if BOOSTMROS_DISABLE_THREADS is defined:
//
#if defined(BOOSTMROS_DISABLE_THREADS) && defined(BOOSTMROS_HAS_THREADS)
#  undef BOOSTMROS_HAS_THREADS
#endif

//
// Turn threading support off if we don't recognise the threading API:
//
#if defined(BOOSTMROS_HAS_THREADS) && !defined(BOOSTMROS_HAS_PTHREADS)\
      && !defined(BOOSTMROS_HAS_WINTHREADS) && !defined(BOOSTMROS_HAS_BETHREADS)\
      && !defined(BOOSTMROS_HAS_MPTASKS)
#  undef BOOSTMROS_HAS_THREADS
#endif

//
// Turn threading detail macros off if we don't (want to) use threading
//
#ifndef BOOSTMROS_HAS_THREADS
#  undef BOOSTMROS_HAS_PTHREADS
#  undef BOOSTMROS_HAS_PTHREAD_MUTEXATTR_SETTYPE
#  undef BOOSTMROS_HAS_PTHREAD_YIELD
#  undef BOOSTMROS_HAS_PTHREAD_DELAY_NP
#  undef BOOSTMROS_HAS_WINTHREADS
#  undef BOOSTMROS_HAS_BETHREADS
#  undef BOOSTMROS_HAS_MPTASKS
#endif

//
// If the compiler claims to be C99 conformant, then it had better
// have a <stdint.h>:
//
#  if defined(__STDC_VERSION__) && (__STDC_VERSION__ >= 199901)
#     define BOOSTMROS_HAS_STDINT_H
#     ifndef BOOSTMROS_HAS_LOG1P
#        define BOOSTMROS_HAS_LOG1P
#     endif
#     ifndef BOOSTMROS_HAS_EXPM1
#        define BOOSTMROS_HAS_EXPM1
#     endif
#  endif

//
// Define BOOSTMROS_NO_SLIST and BOOSTMROS_NO_HASH if required.
// Note that this is for backwards compatibility only.
//
#  if !defined(BOOSTMROS_HAS_SLIST) && !defined(BOOSTMROS_NO_SLIST)
#     define BOOSTMROS_NO_SLIST
#  endif

#  if !defined(BOOSTMROS_HAS_HASH) && !defined(BOOSTMROS_NO_HASH)
#     define BOOSTMROS_NO_HASH
#  endif

//
// Set BOOSTMROS_SLIST_HEADER if not set already:
//
#if defined(BOOSTMROS_HAS_SLIST) && !defined(BOOSTMROS_SLIST_HEADER)
#  define BOOSTMROS_SLIST_HEADER <slist>
#endif

//
// Set BOOSTMROS_HASH_SET_HEADER if not set already:
//
#if defined(BOOSTMROS_HAS_HASH) && !defined(BOOSTMROS_HASH_SET_HEADER)
#  define BOOSTMROS_HASH_SET_HEADER <hash_set>
#endif

//
// Set BOOSTMROS_HASH_MAP_HEADER if not set already:
//
#if defined(BOOSTMROS_HAS_HASH) && !defined(BOOSTMROS_HASH_MAP_HEADER)
#  define BOOSTMROS_HASH_MAP_HEADER <hash_map>
#endif

//  BOOSTMROS_HAS_ABI_HEADERS
//  This macro gets set if we have headers that fix the ABI,
//  and prevent ODR violations when linking to external libraries:
#if defined(BOOSTMROS_ABI_PREFIX) && defined(BOOSTMROS_ABI_SUFFIX) && !defined(BOOSTMROS_HAS_ABI_HEADERS)
#  define BOOSTMROS_HAS_ABI_HEADERS
#endif

#if defined(BOOSTMROS_HAS_ABI_HEADERS) && defined(BOOSTMROS_DISABLE_ABI_HEADERS)
#  undef BOOSTMROS_HAS_ABI_HEADERS
#endif

//  BOOSTMROS_NO_STDC_NAMESPACE workaround  --------------------------------------//
//  Because std::size_t usage is so common, even in boost headers which do not
//  otherwise use the C library, the <cstddef> workaround is included here so
//  that ugly workaround code need not appear in many other boost headers.
//  NOTE WELL: This is a workaround for non-conforming compilers; <cstddef>
//  must still be #included in the usual places so that <cstddef> inclusion
//  works as expected with standard conforming compilers.  The resulting
//  double inclusion of <cstddef> is harmless.

# if defined(BOOSTMROS_NO_STDC_NAMESPACE) && defined(__cplusplus)
#   include <cstddef>
    namespace std { using ::ptrdiff_t; using ::size_t; }
# endif

//  Workaround for the unfortunate min/max macros defined by some platform headers

#define BOOSTMROS_PREVENT_MACRO_SUBSTITUTION

#ifndef BOOSTMROS_USING_STD_MIN
#  define BOOSTMROS_USING_STD_MIN() using std::min
#endif

#ifndef BOOSTMROS_USING_STD_MAX
#  define BOOSTMROS_USING_STD_MAX() using std::max
#endif

//  BOOSTMROS_NO_STD_MIN_MAX workaround  -----------------------------------------//

#  if defined(BOOSTMROS_NO_STD_MIN_MAX) && defined(__cplusplus)

namespace std {
  template <class _Tp>
  inline const _Tp& min BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (const _Tp& __a, const _Tp& __b) {
    return __b < __a ? __b : __a;
  }
  template <class _Tp>
  inline const _Tp& max BOOSTMROS_PREVENT_MACRO_SUBSTITUTION (const _Tp& __a, const _Tp& __b) {
    return  __a < __b ? __b : __a;
  }
}

#  endif

// BOOSTMROS_STATIC_CONSTANT workaround --------------------------------------- //
// On compilers which don't allow in-class initialization of static integral
// constant members, we must use enums as a workaround if we want the constants
// to be available at compile-time. This macro gives us a convenient way to
// declare such constants.

#  ifdef BOOSTMROS_NO_INCLASS_MEMBER_INITIALIZATION
#       define BOOSTMROS_STATIC_CONSTANT(type, assignment) enum { assignment }
#  else
#     define BOOSTMROS_STATIC_CONSTANT(type, assignment) static const type assignment
#  endif

// BOOSTMROS_USE_FACET / HAS_FACET workaround ----------------------------------//
// When the standard library does not have a conforming std::use_facet there
// are various workarounds available, but they differ from library to library.
// The same problem occurs with has_facet.
// These macros provide a consistent way to access a locale's facets.
// Usage:
//    replace
//       std::use_facet<Type>(loc);
//    with
//       BOOSTMROS_USE_FACET(Type, loc);
//    Note do not add a std:: prefix to the front of BOOSTMROS_USE_FACET!
//  Use for BOOSTMROS_HAS_FACET is analogous.

#if defined(BOOSTMROS_NO_STD_USE_FACET)
#  ifdef BOOSTMROS_HAS_TWO_ARG_USE_FACET
#     define BOOSTMROS_USE_FACET(Type, loc) std::use_facet(loc, static_cast<Type*>(0))
#     define BOOSTMROS_HAS_FACET(Type, loc) std::has_facet(loc, static_cast<Type*>(0))
#  elif defined(BOOSTMROS_HAS_MACRO_USE_FACET)
#     define BOOSTMROS_USE_FACET(Type, loc) std::_USE(loc, Type)
#     define BOOSTMROS_HAS_FACET(Type, loc) std::_HAS(loc, Type)
#  elif defined(BOOSTMROS_HAS_STLP_USE_FACET)
#     define BOOSTMROS_USE_FACET(Type, loc) (*std::_Use_facet<Type >(loc))
#     define BOOSTMROS_HAS_FACET(Type, loc) std::has_facet< Type >(loc)
#  endif
#else
#  define BOOSTMROS_USE_FACET(Type, loc) std::use_facet< Type >(loc)
#  define BOOSTMROS_HAS_FACET(Type, loc) std::has_facet< Type >(loc)
#endif

// BOOSTMROS_NESTED_TEMPLATE workaround ------------------------------------------//
// Member templates are supported by some compilers even though they can't use
// the A::template member<U> syntax, as a workaround replace:
//
// typedef typename A::template rebind<U> binder;
//
// with:
//
// typedef typename A::BOOSTMROS_NESTED_TEMPLATE rebind<U> binder;

#ifndef BOOSTMROS_NO_MEMBER_TEMPLATE_KEYWORD
#  define BOOSTMROS_NESTED_TEMPLATE template
#else
#  define BOOSTMROS_NESTED_TEMPLATE
#endif

// BOOSTMROS_UNREACHABLE_RETURN(x) workaround -------------------------------------//
// Normally evaluates to nothing, unless BOOSTMROS_NO_UNREACHABLE_RETURN_DETECTION
// is defined, in which case it evaluates to return x; Use when you have a return
// statement that can never be reached.

#ifndef BOOSTMROS_UNREACHABLE_RETURN
#  ifdef BOOSTMROS_NO_UNREACHABLE_RETURN_DETECTION
#     define BOOSTMROS_UNREACHABLE_RETURN(x) return x;
#  else
#     define BOOSTMROS_UNREACHABLE_RETURN(x)
#  endif
#endif

// BOOSTMROS_DEDUCED_TYPENAME workaround ------------------------------------------//
//
// Some compilers don't support the use of `typename' for dependent
// types in deduced contexts, e.g.
//
//     template <class T> void f(T, typename T::type);
//                                  ^^^^^^^^
// Replace these declarations with:
//
//     template <class T> void f(T, BOOSTMROS_DEDUCED_TYPENAME T::type);

#ifndef BOOSTMROS_NO_DEDUCED_TYPENAME
#  define BOOSTMROS_DEDUCED_TYPENAME typename
#else
#  define BOOSTMROS_DEDUCED_TYPENAME
#endif

#ifndef BOOSTMROS_NO_TYPENAME_WITH_CTOR
#  define BOOSTMROS_CTOR_TYPENAME typename
#else
#  define BOOSTMROS_CTOR_TYPENAME
#endif

// long long workaround ------------------------------------------//
// On gcc (and maybe other compilers?) long long is alway supported
// but it's use may generate either warnings (with -ansi), or errors
// (with -pedantic -ansi) unless it's use is prefixed by __extension__
//
#if defined(BOOSTMROS_HAS_LONG_LONG) && defined(__cplusplus)
namespace mrosboost{
#  ifdef __GNUC__
   __extension__ typedef long long long_long_type;
   __extension__ typedef unsigned long long ulong_long_type;
#  else
   typedef long long long_long_type;
   typedef unsigned long long ulong_long_type;
#  endif
}
#endif
// same again for __int128:
#if defined(BOOSTMROS_HAS_INT128) && defined(__cplusplus)
namespace mrosboost{
#  ifdef __GNUC__
   __extension__ typedef __int128 int128_type;
   __extension__ typedef unsigned __int128 uint128_type;
#  else
   typedef __int128 int128_type;
   typedef unsigned __int128 uint128_type;
#  endif
}
#endif
// same again for __float128:
#if defined(BOOSTMROS_HAS_FLOAT128) && defined(__cplusplus)
namespace mrosboost {
#  ifdef __GNUC__
   __extension__ typedef __float128 float128_type;
#  else
   typedef __float128 float128_type;
#  endif
}
#endif

// BOOSTMROS_[APPEND_]EXPLICIT_TEMPLATE_[NON_]TYPE macros --------------------------//

// These macros are obsolete. Port away and remove.

#  define BOOSTMROS_EXPLICIT_TEMPLATE_TYPE(t)
#  define BOOSTMROS_EXPLICIT_TEMPLATE_TYPE_SPEC(t)
#  define BOOSTMROS_EXPLICIT_TEMPLATE_NON_TYPE(t, v)
#  define BOOSTMROS_EXPLICIT_TEMPLATE_NON_TYPE_SPEC(t, v)

#  define BOOSTMROS_APPEND_EXPLICIT_TEMPLATE_TYPE(t)
#  define BOOSTMROS_APPEND_EXPLICIT_TEMPLATE_TYPE_SPEC(t)
#  define BOOSTMROS_APPEND_EXPLICIT_TEMPLATE_NON_TYPE(t, v)
#  define BOOSTMROS_APPEND_EXPLICIT_TEMPLATE_NON_TYPE_SPEC(t, v)

// When BOOSTMROS_NO_STD_TYPEINFO is defined, we can just import
// the global definition into std namespace:
#if defined(BOOSTMROS_NO_STD_TYPEINFO) && defined(__cplusplus)
#include <typeinfo>
namespace std{ using ::type_info; }
#endif

// ---------------------------------------------------------------------------//

// Helper macro BOOSTMROS_STRINGIZE:
// Helper macro BOOSTMROS_JOIN:

#include <mros/boost/config/helper_macros.hpp>

//
// Set some default values for compiler/library/platform names.
// These are for debugging config setup only:
//
#  ifndef BOOSTMROS_COMPILER
#     define BOOSTMROS_COMPILER "Unknown ISO C++ Compiler"
#  endif
#  ifndef BOOSTMROS_STDLIB
#     define BOOSTMROS_STDLIB "Unknown ISO standard library"
#  endif
#  ifndef BOOSTMROS_PLATFORM
#     if defined(unix) || defined(__unix) || defined(_XOPEN_SOURCE) \
         || defined(_POSIX_SOURCE)
#        define BOOSTMROS_PLATFORM "Generic Unix"
#     else
#        define BOOSTMROS_PLATFORM "Unknown"
#     endif
#  endif

//
// Set some default values GPU support
//
#  ifndef BOOSTMROS_GPU_ENABLED
#  define BOOSTMROS_GPU_ENABLED
#  endif

// BOOSTMROS_RESTRICT ---------------------------------------------//
// Macro to use in place of 'restrict' keyword variants
#if !defined(BOOSTMROS_RESTRICT)
#  if defined(_MSC_VER)
#    define BOOSTMROS_RESTRICT __restrict
#    if !defined(BOOSTMROS_NO_RESTRICT_REFERENCES) && (_MSC_FULL_VER < 190023026)
#      define BOOSTMROS_NO_RESTRICT_REFERENCES
#    endif
#  elif defined(__GNUC__) && __GNUC__ > 3
     // Clang also defines __GNUC__ (as 4)
#    define BOOSTMROS_RESTRICT __restrict__
#  else
#    define BOOSTMROS_RESTRICT
#    if !defined(BOOSTMROS_NO_RESTRICT_REFERENCES)
#      define BOOSTMROS_NO_RESTRICT_REFERENCES
#    endif
#  endif
#endif

// BOOSTMROS_MAY_ALIAS -----------------------------------------------//
// The macro expands to an attribute to mark a type that is allowed to alias other types.
// The macro is defined in the compiler-specific headers.
#if !defined(BOOSTMROS_MAY_ALIAS)
#  define BOOSTMROS_NO_MAY_ALIAS
#  define BOOSTMROS_MAY_ALIAS
#endif

// BOOSTMROS_FORCEINLINE ---------------------------------------------//
// Macro to use in place of 'inline' to force a function to be inline
#if !defined(BOOSTMROS_FORCEINLINE)
#  if defined(_MSC_VER)
#    define BOOSTMROS_FORCEINLINE __forceinline
#  elif defined(__GNUC__) && __GNUC__ > 3
     // Clang also defines __GNUC__ (as 4)
#    define BOOSTMROS_FORCEINLINE inline __attribute__ ((__always_inline__))
#  else
#    define BOOSTMROS_FORCEINLINE inline
#  endif
#endif

// BOOSTMROS_NOINLINE ---------------------------------------------//
// Macro to use in place of 'inline' to prevent a function to be inlined
#if !defined(BOOSTMROS_NOINLINE)
#  if defined(_MSC_VER)
#    define BOOSTMROS_NOINLINE __declspec(noinline)
#  elif defined(__GNUC__) && __GNUC__ > 3
     // Clang also defines __GNUC__ (as 4)
#    if defined(__CUDACC__)
       // nvcc doesn't always parse __noinline__,
       // see: https://svn.boost.org/trac/boost/ticket/9392
#      define BOOSTMROS_NOINLINE __attribute__ ((noinline))
#    else
#      define BOOSTMROS_NOINLINE __attribute__ ((__noinline__))
#    endif
#  else
#    define BOOSTMROS_NOINLINE
#  endif
#endif

// BOOSTMROS_NORETURN ---------------------------------------------//
// Macro to use before a function declaration/definition to designate
// the function as not returning normally (i.e. with a return statement
// or by leaving the function scope, if the function return type is void).
#if !defined(BOOSTMROS_NORETURN)
#  if defined(_MSC_VER)
#    define BOOSTMROS_NORETURN __declspec(noreturn)
#  elif defined(__GNUC__)
#    define BOOSTMROS_NORETURN __attribute__ ((__noreturn__))
#  elif defined(__has_attribute) && defined(__SUNPRO_CC) && (__SUNPRO_CC > 0x5130)
#    if __has_attribute(noreturn)
#      define BOOSTMROS_NORETURN [[noreturn]]
#    endif
#  elif defined(__has_cpp_attribute) 
#    if __has_cpp_attribute(noreturn)
#      define BOOSTMROS_NORETURN [[noreturn]]
#    endif
#  endif
#endif

#if !defined(BOOSTMROS_NORETURN)
#  define BOOSTMROS_NO_NORETURN
#  define BOOSTMROS_NORETURN
#endif

// Branch prediction hints
// These macros are intended to wrap conditional expressions that yield true or false
//
//  if (BOOSTMROS_LIKELY(var == 10))
//  {
//     // the most probable code here
//  }
//
#if !defined(BOOSTMROS_LIKELY)
#  define BOOSTMROS_LIKELY(x) x
#endif
#if !defined(BOOSTMROS_UNLIKELY)
#  define BOOSTMROS_UNLIKELY(x) x
#endif

// Type and data alignment specification
//
#if !defined(BOOSTMROS_ALIGNMENT)
#  if !defined(BOOSTMROS_NO_CXX11_ALIGNAS)
#    define BOOSTMROS_ALIGNMENT(x) alignas(x)
#  elif defined(_MSC_VER)
#    define BOOSTMROS_ALIGNMENT(x) __declspec(align(x))
#  elif defined(__GNUC__)
#    define BOOSTMROS_ALIGNMENT(x) __attribute__ ((__aligned__(x)))
#  else
#    define BOOSTMROS_NO_ALIGNMENT
#    define BOOSTMROS_ALIGNMENT(x)
#  endif
#endif

// Lack of non-public defaulted functions is implied by the lack of any defaulted functions
#if !defined(BOOSTMROS_NO_CXX11_NON_PUBLIC_DEFAULTED_FUNCTIONS) && defined(BOOSTMROS_NO_CXX11_DEFAULTED_FUNCTIONS)
#  define BOOSTMROS_NO_CXX11_NON_PUBLIC_DEFAULTED_FUNCTIONS
#endif

// Lack of defaulted moves is implied by the lack of either rvalue references or any defaulted functions
#if !defined(BOOSTMROS_NO_CXX11_DEFAULTED_MOVES) && (defined(BOOSTMROS_NO_CXX11_DEFAULTED_FUNCTIONS) || defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES))
#  define BOOSTMROS_NO_CXX11_DEFAULTED_MOVES
#endif

// Defaulted and deleted function declaration helpers
// These macros are intended to be inside a class definition.
// BOOSTMROS_DEFAULTED_FUNCTION accepts the function declaration and its
// body, which will be used if the compiler doesn't support defaulted functions.
// BOOSTMROS_DELETED_FUNCTION only accepts the function declaration. It
// will expand to a private function declaration, if the compiler doesn't support
// deleted functions. Because of this it is recommended to use BOOSTMROS_DELETED_FUNCTION
// in the end of the class definition.
//
//  class my_class
//  {
//  public:
//      // Default-constructible
//      BOOSTMROS_DEFAULTED_FUNCTION(my_class(), {})
//      // Copying prohibited
//      BOOSTMROS_DELETED_FUNCTION(my_class(my_class const&))
//      BOOSTMROS_DELETED_FUNCTION(my_class& operator= (my_class const&))
//  };
//
#if !(defined(BOOSTMROS_NO_CXX11_DEFAULTED_FUNCTIONS) || defined(BOOSTMROS_NO_CXX11_NON_PUBLIC_DEFAULTED_FUNCTIONS))
#   define BOOSTMROS_DEFAULTED_FUNCTION(fun, body) fun = default;
#else
#   define BOOSTMROS_DEFAULTED_FUNCTION(fun, body) fun body
#endif

#if !defined(BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS)
#   define BOOSTMROS_DELETED_FUNCTION(fun) fun = delete;
#else
#   define BOOSTMROS_DELETED_FUNCTION(fun) private: fun;
#endif

//
// Set BOOSTMROS_NO_DECLTYPE_N3276 when BOOSTMROS_NO_DECLTYPE is defined
//
#if defined(BOOSTMROS_NO_CXX11_DECLTYPE) && !defined(BOOSTMROS_NO_CXX11_DECLTYPE_N3276)
#define BOOSTMROS_NO_CXX11_DECLTYPE_N3276 BOOSTMROS_NO_CXX11_DECLTYPE
#endif

//  -------------------- Deprecated macros for 1.50 ---------------------------
//  These will go away in a future release

//  Use BOOSTMROS_NO_CXX11_HDR_UNORDERED_SET or BOOSTMROS_NO_CXX11_HDR_UNORDERED_MAP
//           instead of BOOSTMROS_NO_STD_UNORDERED
#if defined(BOOSTMROS_NO_CXX11_HDR_UNORDERED_MAP) || defined (BOOSTMROS_NO_CXX11_HDR_UNORDERED_SET)
# ifndef BOOSTMROS_NO_CXX11_STD_UNORDERED
#  define BOOSTMROS_NO_CXX11_STD_UNORDERED
# endif
#endif

//  Use BOOSTMROS_NO_CXX11_HDR_INITIALIZER_LIST instead of BOOSTMROS_NO_INITIALIZER_LISTS
#if defined(BOOSTMROS_NO_CXX11_HDR_INITIALIZER_LIST) && !defined(BOOSTMROS_NO_INITIALIZER_LISTS)
#  define BOOSTMROS_NO_INITIALIZER_LISTS
#endif

//  Use BOOSTMROS_NO_CXX11_HDR_ARRAY instead of BOOSTMROS_NO_0X_HDR_ARRAY
#if defined(BOOSTMROS_NO_CXX11_HDR_ARRAY) && !defined(BOOSTMROS_NO_0X_HDR_ARRAY)
#  define BOOSTMROS_NO_0X_HDR_ARRAY
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_CHRONO instead of BOOSTMROS_NO_0X_HDR_CHRONO
#if defined(BOOSTMROS_NO_CXX11_HDR_CHRONO) && !defined(BOOSTMROS_NO_0X_HDR_CHRONO)
#  define BOOSTMROS_NO_0X_HDR_CHRONO
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_CODECVT instead of BOOSTMROS_NO_0X_HDR_CODECVT
#if defined(BOOSTMROS_NO_CXX11_HDR_CODECVT) && !defined(BOOSTMROS_NO_0X_HDR_CODECVT)
#  define BOOSTMROS_NO_0X_HDR_CODECVT
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_CONDITION_VARIABLE instead of BOOSTMROS_NO_0X_HDR_CONDITION_VARIABLE
#if defined(BOOSTMROS_NO_CXX11_HDR_CONDITION_VARIABLE) && !defined(BOOSTMROS_NO_0X_HDR_CONDITION_VARIABLE)
#  define BOOSTMROS_NO_0X_HDR_CONDITION_VARIABLE
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_FORWARD_LIST instead of BOOSTMROS_NO_0X_HDR_FORWARD_LIST
#if defined(BOOSTMROS_NO_CXX11_HDR_FORWARD_LIST) && !defined(BOOSTMROS_NO_0X_HDR_FORWARD_LIST)
#  define BOOSTMROS_NO_0X_HDR_FORWARD_LIST
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_FUTURE instead of BOOSTMROS_NO_0X_HDR_FUTURE
#if defined(BOOSTMROS_NO_CXX11_HDR_FUTURE) && !defined(BOOSTMROS_NO_0X_HDR_FUTURE)
#  define BOOSTMROS_NO_0X_HDR_FUTURE
#endif

//  Use BOOSTMROS_NO_CXX11_HDR_INITIALIZER_LIST
//  instead of BOOSTMROS_NO_0X_HDR_INITIALIZER_LIST or BOOSTMROS_NO_INITIALIZER_LISTS
#ifdef BOOSTMROS_NO_CXX11_HDR_INITIALIZER_LIST
# ifndef BOOSTMROS_NO_0X_HDR_INITIALIZER_LIST
#  define BOOSTMROS_NO_0X_HDR_INITIALIZER_LIST
# endif
# ifndef BOOSTMROS_NO_INITIALIZER_LISTS
#  define BOOSTMROS_NO_INITIALIZER_LISTS
# endif
#endif

//  Use BOOSTMROS_NO_CXX11_HDR_MUTEX instead of BOOSTMROS_NO_0X_HDR_MUTEX
#if defined(BOOSTMROS_NO_CXX11_HDR_MUTEX) && !defined(BOOSTMROS_NO_0X_HDR_MUTEX)
#  define BOOSTMROS_NO_0X_HDR_MUTEX
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_RANDOM instead of BOOSTMROS_NO_0X_HDR_RANDOM
#if defined(BOOSTMROS_NO_CXX11_HDR_RANDOM) && !defined(BOOSTMROS_NO_0X_HDR_RANDOM)
#  define BOOSTMROS_NO_0X_HDR_RANDOM
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_RATIO instead of BOOSTMROS_NO_0X_HDR_RATIO
#if defined(BOOSTMROS_NO_CXX11_HDR_RATIO) && !defined(BOOSTMROS_NO_0X_HDR_RATIO)
#  define BOOSTMROS_NO_0X_HDR_RATIO
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_REGEX instead of BOOSTMROS_NO_0X_HDR_REGEX
#if defined(BOOSTMROS_NO_CXX11_HDR_REGEX) && !defined(BOOSTMROS_NO_0X_HDR_REGEX)
#  define BOOSTMROS_NO_0X_HDR_REGEX
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_SYSTEM_ERROR instead of BOOSTMROS_NO_0X_HDR_SYSTEM_ERROR
#if defined(BOOSTMROS_NO_CXX11_HDR_SYSTEM_ERROR) && !defined(BOOSTMROS_NO_0X_HDR_SYSTEM_ERROR)
#  define BOOSTMROS_NO_0X_HDR_SYSTEM_ERROR
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_THREAD instead of BOOSTMROS_NO_0X_HDR_THREAD
#if defined(BOOSTMROS_NO_CXX11_HDR_THREAD) && !defined(BOOSTMROS_NO_0X_HDR_THREAD)
#  define BOOSTMROS_NO_0X_HDR_THREAD
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_TUPLE instead of BOOSTMROS_NO_0X_HDR_TUPLE
#if defined(BOOSTMROS_NO_CXX11_HDR_TUPLE) && !defined(BOOSTMROS_NO_0X_HDR_TUPLE)
#  define BOOSTMROS_NO_0X_HDR_TUPLE
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_TYPE_TRAITS instead of BOOSTMROS_NO_0X_HDR_TYPE_TRAITS
#if defined(BOOSTMROS_NO_CXX11_HDR_TYPE_TRAITS) && !defined(BOOSTMROS_NO_0X_HDR_TYPE_TRAITS)
#  define BOOSTMROS_NO_0X_HDR_TYPE_TRAITS
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_TYPEINDEX instead of BOOSTMROS_NO_0X_HDR_TYPEINDEX
#if defined(BOOSTMROS_NO_CXX11_HDR_TYPEINDEX) && !defined(BOOSTMROS_NO_0X_HDR_TYPEINDEX)
#  define BOOSTMROS_NO_0X_HDR_TYPEINDEX
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_UNORDERED_MAP instead of BOOSTMROS_NO_0X_HDR_UNORDERED_MAP
#if defined(BOOSTMROS_NO_CXX11_HDR_UNORDERED_MAP) && !defined(BOOSTMROS_NO_0X_HDR_UNORDERED_MAP)
#  define BOOSTMROS_NO_0X_HDR_UNORDERED_MAP
#endif
//  Use BOOSTMROS_NO_CXX11_HDR_UNORDERED_SET instead of BOOSTMROS_NO_0X_HDR_UNORDERED_SET
#if defined(BOOSTMROS_NO_CXX11_HDR_UNORDERED_SET) && !defined(BOOSTMROS_NO_0X_HDR_UNORDERED_SET)
#  define BOOSTMROS_NO_0X_HDR_UNORDERED_SET
#endif

//  ------------------ End of deprecated macros for 1.50 ---------------------------

//  -------------------- Deprecated macros for 1.51 ---------------------------
//  These will go away in a future release

//  Use     BOOSTMROS_NO_CXX11_AUTO_DECLARATIONS instead of   BOOSTMROS_NO_AUTO_DECLARATIONS
#if defined(BOOSTMROS_NO_CXX11_AUTO_DECLARATIONS) && !defined(BOOSTMROS_NO_AUTO_DECLARATIONS)
#  define BOOSTMROS_NO_AUTO_DECLARATIONS
#endif
//  Use     BOOSTMROS_NO_CXX11_AUTO_MULTIDECLARATIONS instead of   BOOSTMROS_NO_AUTO_MULTIDECLARATIONS
#if defined(BOOSTMROS_NO_CXX11_AUTO_MULTIDECLARATIONS) && !defined(BOOSTMROS_NO_AUTO_MULTIDECLARATIONS)
#  define BOOSTMROS_NO_AUTO_MULTIDECLARATIONS
#endif
//  Use     BOOSTMROS_NO_CXX11_CHAR16_T instead of   BOOSTMROS_NO_CHAR16_T
#if defined(BOOSTMROS_NO_CXX11_CHAR16_T) && !defined(BOOSTMROS_NO_CHAR16_T)
#  define BOOSTMROS_NO_CHAR16_T
#endif
//  Use     BOOSTMROS_NO_CXX11_CHAR32_T instead of   BOOSTMROS_NO_CHAR32_T
#if defined(BOOSTMROS_NO_CXX11_CHAR32_T) && !defined(BOOSTMROS_NO_CHAR32_T)
#  define BOOSTMROS_NO_CHAR32_T
#endif
//  Use     BOOSTMROS_NO_CXX11_TEMPLATE_ALIASES instead of   BOOSTMROS_NO_TEMPLATE_ALIASES
#if defined(BOOSTMROS_NO_CXX11_TEMPLATE_ALIASES) && !defined(BOOSTMROS_NO_TEMPLATE_ALIASES)
#  define BOOSTMROS_NO_TEMPLATE_ALIASES
#endif
//  Use     BOOSTMROS_NO_CXX11_CONSTEXPR instead of   BOOSTMROS_NO_CONSTEXPR
#if defined(BOOSTMROS_NO_CXX11_CONSTEXPR) && !defined(BOOSTMROS_NO_CONSTEXPR)
#  define BOOSTMROS_NO_CONSTEXPR
#endif
//  Use     BOOSTMROS_NO_CXX11_DECLTYPE_N3276 instead of   BOOSTMROS_NO_DECLTYPE_N3276
#if defined(BOOSTMROS_NO_CXX11_DECLTYPE_N3276) && !defined(BOOSTMROS_NO_DECLTYPE_N3276)
#  define BOOSTMROS_NO_DECLTYPE_N3276
#endif
//  Use     BOOSTMROS_NO_CXX11_DECLTYPE instead of   BOOSTMROS_NO_DECLTYPE
#if defined(BOOSTMROS_NO_CXX11_DECLTYPE) && !defined(BOOSTMROS_NO_DECLTYPE)
#  define BOOSTMROS_NO_DECLTYPE
#endif
//  Use     BOOSTMROS_NO_CXX11_DEFAULTED_FUNCTIONS instead of   BOOSTMROS_NO_DEFAULTED_FUNCTIONS
#if defined(BOOSTMROS_NO_CXX11_DEFAULTED_FUNCTIONS) && !defined(BOOSTMROS_NO_DEFAULTED_FUNCTIONS)
#  define BOOSTMROS_NO_DEFAULTED_FUNCTIONS
#endif
//  Use     BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS instead of   BOOSTMROS_NO_DELETED_FUNCTIONS
#if defined(BOOSTMROS_NO_CXX11_DELETED_FUNCTIONS) && !defined(BOOSTMROS_NO_DELETED_FUNCTIONS)
#  define BOOSTMROS_NO_DELETED_FUNCTIONS
#endif
//  Use     BOOSTMROS_NO_CXX11_EXPLICIT_CONVERSION_OPERATORS instead of   BOOSTMROS_NO_EXPLICIT_CONVERSION_OPERATORS
#if defined(BOOSTMROS_NO_CXX11_EXPLICIT_CONVERSION_OPERATORS) && !defined(BOOSTMROS_NO_EXPLICIT_CONVERSION_OPERATORS)
#  define BOOSTMROS_NO_EXPLICIT_CONVERSION_OPERATORS
#endif
//  Use     BOOSTMROS_NO_CXX11_EXTERN_TEMPLATE instead of   BOOSTMROS_NO_EXTERN_TEMPLATE
#if defined(BOOSTMROS_NO_CXX11_EXTERN_TEMPLATE) && !defined(BOOSTMROS_NO_EXTERN_TEMPLATE)
#  define BOOSTMROS_NO_EXTERN_TEMPLATE
#endif
//  Use     BOOSTMROS_NO_CXX11_FUNCTION_TEMPLATE_DEFAULT_ARGS instead of   BOOSTMROS_NO_FUNCTION_TEMPLATE_DEFAULT_ARGS
#if defined(BOOSTMROS_NO_CXX11_FUNCTION_TEMPLATE_DEFAULT_ARGS) && !defined(BOOSTMROS_NO_FUNCTION_TEMPLATE_DEFAULT_ARGS)
#  define BOOSTMROS_NO_FUNCTION_TEMPLATE_DEFAULT_ARGS
#endif
//  Use     BOOSTMROS_NO_CXX11_LAMBDAS instead of   BOOSTMROS_NO_LAMBDAS
#if defined(BOOSTMROS_NO_CXX11_LAMBDAS) && !defined(BOOSTMROS_NO_LAMBDAS)
#  define BOOSTMROS_NO_LAMBDAS
#endif
//  Use     BOOSTMROS_NO_CXX11_LOCAL_CLASS_TEMPLATE_PARAMETERS instead of   BOOSTMROS_NO_LOCAL_CLASS_TEMPLATE_PARAMETERS
#if defined(BOOSTMROS_NO_CXX11_LOCAL_CLASS_TEMPLATE_PARAMETERS) && !defined(BOOSTMROS_NO_LOCAL_CLASS_TEMPLATE_PARAMETERS)
#  define BOOSTMROS_NO_LOCAL_CLASS_TEMPLATE_PARAMETERS
#endif
//  Use     BOOSTMROS_NO_CXX11_NOEXCEPT instead of   BOOSTMROS_NO_NOEXCEPT
#if defined(BOOSTMROS_NO_CXX11_NOEXCEPT) && !defined(BOOSTMROS_NO_NOEXCEPT)
#  define BOOSTMROS_NO_NOEXCEPT
#endif
//  Use     BOOSTMROS_NO_CXX11_NULLPTR instead of   BOOSTMROS_NO_NULLPTR
#if defined(BOOSTMROS_NO_CXX11_NULLPTR) && !defined(BOOSTMROS_NO_NULLPTR)
#  define BOOSTMROS_NO_NULLPTR
#endif
//  Use     BOOSTMROS_NO_CXX11_RAW_LITERALS instead of   BOOSTMROS_NO_RAW_LITERALS
#if defined(BOOSTMROS_NO_CXX11_RAW_LITERALS) && !defined(BOOSTMROS_NO_RAW_LITERALS)
#  define BOOSTMROS_NO_RAW_LITERALS
#endif
//  Use     BOOSTMROS_NO_CXX11_RVALUE_REFERENCES instead of   BOOSTMROS_NO_RVALUE_REFERENCES
#if defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_NO_RVALUE_REFERENCES)
#  define BOOSTMROS_NO_RVALUE_REFERENCES
#endif
//  Use     BOOSTMROS_NO_CXX11_SCOPED_ENUMS instead of   BOOSTMROS_NO_SCOPED_ENUMS
#if defined(BOOSTMROS_NO_CXX11_SCOPED_ENUMS) && !defined(BOOSTMROS_NO_SCOPED_ENUMS)
#  define BOOSTMROS_NO_SCOPED_ENUMS
#endif
//  Use     BOOSTMROS_NO_CXX11_STATIC_ASSERT instead of   BOOSTMROS_NO_STATIC_ASSERT
#if defined(BOOSTMROS_NO_CXX11_STATIC_ASSERT) && !defined(BOOSTMROS_NO_STATIC_ASSERT)
#  define BOOSTMROS_NO_STATIC_ASSERT
#endif
//  Use     BOOSTMROS_NO_CXX11_STD_UNORDERED instead of   BOOSTMROS_NO_STD_UNORDERED
#if defined(BOOSTMROS_NO_CXX11_STD_UNORDERED) && !defined(BOOSTMROS_NO_STD_UNORDERED)
#  define BOOSTMROS_NO_STD_UNORDERED
#endif
//  Use     BOOSTMROS_NO_CXX11_UNICODE_LITERALS instead of   BOOSTMROS_NO_UNICODE_LITERALS
#if defined(BOOSTMROS_NO_CXX11_UNICODE_LITERALS) && !defined(BOOSTMROS_NO_UNICODE_LITERALS)
#  define BOOSTMROS_NO_UNICODE_LITERALS
#endif
//  Use     BOOSTMROS_NO_CXX11_UNIFIED_INITIALIZATION_SYNTAX instead of   BOOSTMROS_NO_UNIFIED_INITIALIZATION_SYNTAX
#if defined(BOOSTMROS_NO_CXX11_UNIFIED_INITIALIZATION_SYNTAX) && !defined(BOOSTMROS_NO_UNIFIED_INITIALIZATION_SYNTAX)
#  define BOOSTMROS_NO_UNIFIED_INITIALIZATION_SYNTAX
#endif
//  Use     BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES instead of   BOOSTMROS_NO_VARIADIC_TEMPLATES
#if defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && !defined(BOOSTMROS_NO_VARIADIC_TEMPLATES)
#  define BOOSTMROS_NO_VARIADIC_TEMPLATES
#endif
//  Use     BOOSTMROS_NO_CXX11_VARIADIC_MACROS instead of   BOOSTMROS_NO_VARIADIC_MACROS
#if defined(BOOSTMROS_NO_CXX11_VARIADIC_MACROS) && !defined(BOOSTMROS_NO_VARIADIC_MACROS)
#  define BOOSTMROS_NO_VARIADIC_MACROS
#endif
//  Use     BOOSTMROS_NO_CXX11_NUMERIC_LIMITS instead of   BOOSTMROS_NO_NUMERIC_LIMITS_LOWEST
#if defined(BOOSTMROS_NO_CXX11_NUMERIC_LIMITS) && !defined(BOOSTMROS_NO_NUMERIC_LIMITS_LOWEST)
#  define BOOSTMROS_NO_NUMERIC_LIMITS_LOWEST
#endif
//  ------------------ End of deprecated macros for 1.51 ---------------------------


//
// Helper macro for marking types and methods final
//
#if !defined(BOOSTMROS_NO_CXX11_FINAL)
#  define BOOSTMROS_FINAL final
#else
#  define BOOSTMROS_FINAL
#endif

//
// Helper macros BOOSTMROS_NOEXCEPT, BOOSTMROS_NOEXCEPT_IF, BOOSTMROS_NOEXCEPT_EXPR
// These aid the transition to C++11 while still supporting C++03 compilers
//
#ifdef BOOSTMROS_NO_CXX11_NOEXCEPT
#  define BOOSTMROS_NOEXCEPT
#  define BOOSTMROS_NOEXCEPT_OR_NOTHROW throw()
#  define BOOSTMROS_NOEXCEPT_IF(Predicate)
#  define BOOSTMROS_NOEXCEPT_EXPR(Expression) false
#else
#  define BOOSTMROS_NOEXCEPT noexcept
#  define BOOSTMROS_NOEXCEPT_OR_NOTHROW noexcept
#  define BOOSTMROS_NOEXCEPT_IF(Predicate) noexcept((Predicate))
#  define BOOSTMROS_NOEXCEPT_EXPR(Expression) noexcept((Expression))
#endif
//
// Helper macro BOOSTMROS_FALLTHROUGH
// Fallback definition of BOOSTMROS_FALLTHROUGH macro used to mark intended
// fall-through between case labels in a switch statement. We use a definition
// that requires a semicolon after it to avoid at least one type of misuse even
// on unsupported compilers.
//
#ifndef BOOSTMROS_FALLTHROUGH
#  define BOOSTMROS_FALLTHROUGH ((void)0)
#endif

//
// constexpr workarounds
//
#if defined(BOOSTMROS_NO_CXX11_CONSTEXPR)
#define BOOSTMROS_CONSTEXPR
#define BOOSTMROS_CONSTEXPR_OR_CONST const
#else
#define BOOSTMROS_CONSTEXPR constexpr
#define BOOSTMROS_CONSTEXPR_OR_CONST constexpr
#endif
#if defined(BOOSTMROS_NO_CXX14_CONSTEXPR)
#define BOOSTMROS_CXX14_CONSTEXPR
#else
#define BOOSTMROS_CXX14_CONSTEXPR constexpr
#endif

//
// C++17 inline variables
//
#if !defined(BOOSTMROS_NO_CXX17_INLINE_VARIABLES)
#define BOOSTMROS_INLINE_VARIABLE inline
#else
#define BOOSTMROS_INLINE_VARIABLE
#endif
//
// C++17 if constexpr
//
#if !defined(BOOSTMROS_NO_CXX17_IF_CONSTEXPR)
#  define BOOSTMROS_IF_CONSTEXPR if constexpr
#else
#  define BOOSTMROS_IF_CONSTEXPR if
#endif

#define BOOSTMROS_INLINE_CONSTEXPR  BOOSTMROS_INLINE_VARIABLE BOOSTMROS_CONSTEXPR_OR_CONST

//
// Unused variable/typedef workarounds:
//
#ifndef BOOSTMROS_ATTRIBUTE_UNUSED
#  define BOOSTMROS_ATTRIBUTE_UNUSED
#endif
//
// [[nodiscard]]:
//
#if defined(__has_attribute) && defined(__SUNPRO_CC) && (__SUNPRO_CC > 0x5130)
#if __has_attribute(nodiscard)
# define BOOSTMROS_ATTRIBUTE_NODISCARD [[nodiscard]]
#endif
#if __has_attribute(no_unique_address)
# define BOOSTMROS_ATTRIBUTE_NO_UNIQUE_ADDRESS [[no_unique_address]]
#endif
#elif defined(__has_cpp_attribute)
// clang-6 accepts [[nodiscard]] with -std=c++14, but warns about it -pedantic
#if __has_cpp_attribute(nodiscard) && !(defined(__clang__) && (__cplusplus < 201703L))
# define BOOSTMROS_ATTRIBUTE_NODISCARD [[nodiscard]]
#endif
#if __has_cpp_attribute(no_unique_address) && !(defined(__GNUC__) && (__cplusplus < 201100))
# define BOOSTMROS_ATTRIBUTE_NO_UNIQUE_ADDRESS [[no_unique_address]]
#endif
#endif
#ifndef BOOSTMROS_ATTRIBUTE_NODISCARD
# define BOOSTMROS_ATTRIBUTE_NODISCARD
#endif
#ifndef BOOSTMROS_ATTRIBUTE_NO_UNIQUE_ADDRESS
# define BOOSTMROS_ATTRIBUTE_NO_UNIQUE_ADDRESS
#endif

#define BOOSTMROS_STATIC_CONSTEXPR  static BOOSTMROS_CONSTEXPR_OR_CONST

//
// Set BOOSTMROS_HAS_STATIC_ASSERT when BOOSTMROS_NO_CXX11_STATIC_ASSERT is not defined
//
#if !defined(BOOSTMROS_NO_CXX11_STATIC_ASSERT) && !defined(BOOSTMROS_HAS_STATIC_ASSERT)
#  define BOOSTMROS_HAS_STATIC_ASSERT
#endif

//
// Set BOOSTMROS_HAS_RVALUE_REFS when BOOSTMROS_NO_CXX11_RVALUE_REFERENCES is not defined
//
#if !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_HAS_RVALUE_REFS)
#define BOOSTMROS_HAS_RVALUE_REFS
#endif

//
// Set BOOSTMROS_HAS_VARIADIC_TMPL when BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES is not defined
//
#if !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && !defined(BOOSTMROS_HAS_VARIADIC_TMPL)
#define BOOSTMROS_HAS_VARIADIC_TMPL
#endif
//
// Set BOOSTMROS_NO_CXX11_FIXED_LENGTH_VARIADIC_TEMPLATE_EXPANSION_PACKS when
// BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES is set:
//
#if defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && !defined(BOOSTMROS_NO_CXX11_FIXED_LENGTH_VARIADIC_TEMPLATE_EXPANSION_PACKS)
#  define BOOSTMROS_NO_CXX11_FIXED_LENGTH_VARIADIC_TEMPLATE_EXPANSION_PACKS
#endif

// This is a catch all case for obsolete compilers / std libs:
#if !defined(_YVALS) && !defined(_CPPLIB_VER)  // msvc std lib already configured
#if (!defined(__has_include) || (__cplusplus < 201700))
#  define BOOSTMROS_NO_CXX17_HDR_OPTIONAL
#  define BOOSTMROS_NO_CXX17_HDR_STRING_VIEW
#  define BOOSTMROS_NO_CXX17_HDR_VARIANT
#else
#if !__has_include(<optional>)
#  define BOOSTMROS_NO_CXX17_HDR_OPTIONAL
#endif
#if !__has_include(<string_view>)
#  define BOOSTMROS_NO_CXX17_HDR_STRING_VIEW
#endif
#if !__has_include(<variant>)
#  define BOOSTMROS_NO_CXX17_HDR_VARIANT
#endif
#endif
#endif

//
// Finish off with checks for macros that are depricated / no longer supported,
// if any of these are set then it's very likely that much of Boost will no
// longer work.  So stop with a #error for now, but give the user a chance
// to continue at their own risk if they really want to:
//
#if defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION) && !defined(BOOSTMROS_CONFIG_ALLOW_DEPRECATED)
#  error "You are using a compiler which lacks features which are now a minimum requirement in order to use Boost, define BOOSTMROS_CONFIG_ALLOW_DEPRECATED if you want to continue at your own risk!!!"
#endif

#endif
