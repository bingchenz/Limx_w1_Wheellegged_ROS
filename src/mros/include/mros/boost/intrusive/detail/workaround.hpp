//////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga 2005-2013. Distributed under the Boost
// Software License, Version 1.0. (See accompanying file
// LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/interprocess for documentation.
//
//////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTRUSIVE_DETAIL_WORKAROUND_HPP
#define BOOSTMROS_INTRUSIVE_DETAIL_WORKAROUND_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#  pragma once
#endif

#ifndef BOOSTMROS_CONFIG_HPP
#include <mros/boost/config.hpp>
#endif

// MSVC-12 ICEs when variadic templates are enabled.
#if    !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES) && (!defined(BOOSTMROS_MSVC) || BOOSTMROS_MSVC >= 1900)
   #define BOOSTMROS_INTRUSIVE_VARIADIC_TEMPLATES
#endif

#if    !defined(BOOSTMROS_NO_CXX11_RVALUE_REFERENCES) && !defined(BOOSTMROS_NO_CXX11_VARIADIC_TEMPLATES)
   #define BOOSTMROS_INTRUSIVE_PERFECT_FORWARDING
#endif

//Macros for documentation purposes. For code, expands to the argument
#define BOOSTMROS_INTRUSIVE_IMPDEF(TYPE) TYPE
#define BOOSTMROS_INTRUSIVE_SEEDOC(TYPE) TYPE
#define BOOSTMROS_INTRUSIVE_DOC1ST(TYPE1, TYPE2) TYPE2
#define BOOSTMROS_INTRUSIVE_I ,
#define BOOSTMROS_INTRUSIVE_DOCIGN(T1) T1

//#define BOOSTMROS_INTRUSIVE_DISABLE_FORCEINLINE

#if defined(BOOSTMROS_INTRUSIVE_DISABLE_FORCEINLINE)
   #define BOOSTMROS_INTRUSIVE_FORCEINLINE inline
#elif defined(BOOSTMROS_INTRUSIVE_FORCEINLINE_IS_BOOSTMROS_FORCELINE)
   #define BOOSTMROS_INTRUSIVE_FORCEINLINE BOOSTMROS_FORCEINLINE
#elif defined(BOOSTMROS_MSVC) && defined(_DEBUG)
   //"__forceinline" and MSVC seems to have some bugs in debug mode
   #define BOOSTMROS_INTRUSIVE_FORCEINLINE inline
#elif defined(__GNUC__) && ((__GNUC__ < 4) || (__GNUC__ == 4 && (__GNUC_MINOR__ < 5)))
   //Older GCCs have problems with forceinline
   #define BOOSTMROS_INTRUSIVE_FORCEINLINE inline
#else
   #define BOOSTMROS_INTRUSIVE_FORCEINLINE BOOSTMROS_FORCEINLINE
#endif

#endif   //#ifndef BOOSTMROS_INTRUSIVE_DETAIL_WORKAROUND_HPP
