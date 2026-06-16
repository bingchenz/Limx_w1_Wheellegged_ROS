//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2014-2014. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_MOVE_DETAIL_WORKAROUND_HPP
#define BOOSTMROS_MOVE_DETAIL_WORKAROUND_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif
#
#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#if    !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES)
   #define BOOSTMROS_MOVE_PERFECT_FORWARDING
#endif

#if defined(__has_feature)
   #define BOOSTMROS_MOVE_HAS_FEATURE __has_feature
#else
   #define BOOSTMROS_MOVE_HAS_FEATURE(x) 0
#endif

#if BOOSTMROS_MOVE_HAS_FEATURE(address_sanitizer) || defined(__SANITIZE_ADDRESS__)
   #define BOOSTMROS_MOVE_ADDRESS_SANITIZER_ON
#endif

//Macros for documentation purposes. For code, expands to the argument
#define BOOSTMROS_MOVE_IMPDEF(TYPE) TYPE
#define BOOSTMROS_MOVE_SEEDOC(TYPE) TYPE
#define BOOSTMROS_MOVE_DOC0PTR(TYPE) TYPE
#define BOOSTMROS_MOVE_DOC1ST(TYPE1, TYPE2) TYPE2
#define BOOSTMROS_MOVE_I ,
#define BOOSTMROS_MOVE_DOCIGN(T1) T1

#if defined(__GNUC__) && (__GNUC__ == 4) && (__GNUC_MINOR__ < 5) && !defined(__clang__)
   //Pre-standard rvalue binding rules
   #define BOOSTMROS_MOVE_OLD_RVALUE_REF_BINDING_RULES
#elif defined(_MSC_VER) && (_MSC_VER == 1600)
   //Standard rvalue binding rules but with some bugs
   #define BOOSTMROS_MOVE_MSVC_10_MEMBER_RVALUE_REF_BUG
   #define BOOSTMROS_MOVE_MSVC_AUTO_MOVE_RETURN_BUG
#elif defined(_MSC_VER) && (_MSC_VER == 1700)
   #define BOOSTMROS_MOVE_MSVC_AUTO_MOVE_RETURN_BUG
#endif

#if defined(BOOSTMROS_MOVE_DISABLE_FORCEINLINE)
   #define BOOSTMROS_MOVE_FORCEINLINE inline
#elif defined(BOOSTMROS_MOVE_FORCEINLINE_IS_BOOSTMROS_FORCELINE)
   #define BOOSTMROS_MOVE_FORCEINLINE BOOSTMROS_FORCEINLINE
#elif defined(BOOSTMROS_MSVC) && defined(_DEBUG)
   //"__forceinline" and MSVC seems to have some bugs in debug mode
   #define BOOSTMROS_MOVE_FORCEINLINE inline
#elif defined(__GNUC__) && ((__GNUC__ < 4) || (__GNUC__ == 4 && (__GNUC_MINOR__ < 5)))
   //Older GCCs have problems with forceinline
   #define BOOSTMROS_MOVE_FORCEINLINE inline
#else
   #define BOOSTMROS_MOVE_FORCEINLINE BOOSTMROS_FORCEINLINE
#endif

#endif   //#ifndef BOOSTMROS_MOVE_DETAIL_WORKAROUND_HPP
