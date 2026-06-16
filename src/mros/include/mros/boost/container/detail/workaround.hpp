//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2013. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/container for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_CONTAINER_DETAIL_WORKAROUND_HPP
#define BOOSTMROS_CONTAINER_DETAIL_WORKAROUND_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#if    !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES)\
    && !defined(BOOSTMROS_INTERPROCESS_DISABLE_VARIADIC_TMPL)
   #define BOOSTMROS_CONTAINER_PERFECT_FORWARDING
#endif

#if !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && defined(__GXX_EXPERIMENTAL_CXX0X__)\
    && (__GNUC__*10000 + __GNUC_MINOR__*100 + __GNUC_PATCHLEVEL__ < 40700)
   #define BOOSTMROS_CONTAINER_UNIMPLEMENTED_PACK_EXPANSION_TO_FIXED_LIST
#endif

#if defined(BOOSTMROS_GCC_VERSION)
#  if (BOOSTMROS_GCC_VERSION < 40700) || !defined(BOOSTMROS_GCC_CXX11)
#     define BOOSTMROS_CONTAINER_NO_CXX11_DELEGATING_CONSTRUCTORS
#  endif
#elif defined(BOOSTMROS_MSVC)
#  if _MSC_FULL_VER < 180020827
#     define BOOSTMROS_CONTAINER_NO_CXX11_DELEGATING_CONSTRUCTORS
#  endif
#elif defined(BOOSTMROS_CLANG)
#  if !__has_feature(cxx_delegating_constructors)
#     define BOOSTMROS_CONTAINER_NO_CXX11_DELEGATING_CONSTRUCTORS
#  endif
#endif

#if defined(BOOSTMROS_MSVC) && (_MSC_VER < 1400)
   #define BOOSTMROS_CONTAINER_TEMPLATED_CONVERSION_OPERATOR_BROKEN
#endif

#if !defined(BOOSTMROS_NO_CXX11_HDR_TUPLE) || (defined(BOOSTMROS_MSVC) && (BOOSTMROS_MSVC == 1700 || BOOSTMROS_MSVC == 1600))
#define BOOSTMROS_CONTAINER_PAIR_TEST_HAS_HEADER_TUPLE
#endif

//Macros for documentation purposes. For code, expands to the argument
#define BOOSTMROS_CONTAINER_IMPDEF(TYPE) TYPE
#define BOOSTMROS_CONTAINER_SEEDOC(TYPE) TYPE

//Macros for memset optimization. In most platforms
//memsetting pointers and floatings is safe and faster.
//
//If your platform does not offer these guarantees
//define these to value zero.
#ifndef BOOSTMROS_CONTAINER_MEMZEROED_FLOATING_POINT_IS_NOT_ZERO
#define BOOSTMROS_CONTAINER_MEMZEROED_FLOATING_POINT_IS_ZERO 1
#endif

#ifndef BOOSTMROS_CONTAINER_MEMZEROED_POINTER_IS_NOT_NULL
#define BOOSTMROS_CONTAINER_MEMZEROED_POINTER_IS_NULL
#endif

#define BOOSTMROS_CONTAINER_DOC1ST(TYPE1, TYPE2) TYPE2
#define BOOSTMROS_CONTAINER_I ,
#define BOOSTMROS_CONTAINER_DOCIGN(T) T
#define BOOSTMROS_CONTAINER_DOCONLY(T)

/*
   we need to import/export our code only if the user has specifically
   asked for it by defining either BOOSTMROS_ALL_DYN_LINK if they want all boost
   libraries to be dynamically linked, or BOOSTMROS_CONTAINER_DYN_LINK
   if they want just this one to be dynamically liked:
*/
#if defined(BOOSTMROS_ALL_DYN_LINK) || defined(BOOSTMROS_CONTAINER_DYN_LINK)

   /* export if this is our own source, otherwise import: */
   #ifdef BOOSTMROS_CONTAINER_SOURCE
   #  define BOOSTMROS_CONTAINER_DECL BOOSTMROS_SYMBOL_EXPORT
   #else
   #  define BOOSTMROS_CONTAINER_DECL BOOSTMROS_SYMBOL_IMPORT
   
   #endif  /* BOOSTMROS_CONTAINER_SOURCE */
#else
   #define BOOSTMROS_CONTAINER_DECL
#endif  /* DYN_LINK */

//#define BOOSTMROS_CONTAINER_DISABLE_FORCEINLINE

#if defined(BOOSTMROS_CONTAINER_DISABLE_FORCEINLINE)
   #define BOOSTMROS_CONTAINER_FORCEINLINE inline
#elif defined(BOOSTMROS_CONTAINER_FORCEINLINE_IS_BOOSTMROS_FORCELINE)
   #define BOOSTMROS_CONTAINER_FORCEINLINE BOOSTMROS_FORCEINLINE
#elif defined(BOOSTMROS_MSVC) && defined(_DEBUG)
   //"__forceinline" and MSVC seems to have some bugs in debug mode
   #define BOOSTMROS_CONTAINER_FORCEINLINE inline
#elif defined(__GNUC__) && ((__GNUC__ < 4) || (__GNUC__ == 4 && (__GNUC_MINOR__ < 5)))
   //Older GCCs have problems with forceinline
   #define BOOSTMROS_CONTAINER_FORCEINLINE inline
#else
   #define BOOSTMROS_CONTAINER_FORCEINLINE BOOSTMROS_FORCEINLINE
#endif

#if !defined(__has_feature)
#define BOOSTMROS_CONTAINER_HAS_FEATURE(feature) 0
#else
#define BOOSTMROS_CONTAINER_HAS_FEATURE(feature) __has_feature(feature)
#endif

//Detect address sanitizer
#if defined(__SANITIZE_ADDRESS__) || BOOSTMROS_CONTAINER_HAS_FEATURE(address_sanitizer)
#define BOOSTMROS_CONTAINER_ASAN
#endif


#if (__cplusplus >= 201703L)
   //CTAD supported
   #ifdef __INTEL_COMPILER
      //Intel compilers do not offer this feature yet
      #define BOOSTMROS_CONTAINER_NO_CXX17_CTAD
   #endif
#else
   #define BOOSTMROS_CONTAINER_NO_CXX17_CTAD
#endif

#endif   //#ifndef BOOSTMROS_CONTAINER_DETAIL_WORKAROUND_HPP
