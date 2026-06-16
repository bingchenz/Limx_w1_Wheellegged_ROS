/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_SUNPRO_H
#define BOOSTMROS_PREDEF_COMPILER_SUNPRO_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_SUNPRO`

http://en.wikipedia.org/wiki/Oracle_Solaris_Studio[Oracle Solaris Studio] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__SUNPRO_CC+` | {predef_detection}
| `+__SUNPRO_C+` | {predef_detection}

| `+__SUNPRO_CC+` | V.R.P
| `+__SUNPRO_C+` | V.R.P
| `+__SUNPRO_CC+` | VV.RR.P
| `+__SUNPRO_C+` | VV.RR.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_SUNPRO BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__SUNPRO_CC) || defined(__SUNPRO_C)
#   if !defined(BOOSTMROS_COMP_SUNPRO_DETECTION) && defined(__SUNPRO_CC)
#       if (__SUNPRO_CC < 0x5100)
#           define BOOSTMROS_COMP_SUNPRO_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRP(__SUNPRO_CC)
#       else
#           define BOOSTMROS_COMP_SUNPRO_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VVRRP(__SUNPRO_CC)
#       endif
#   endif
#   if !defined(BOOSTMROS_COMP_SUNPRO_DETECTION) && defined(__SUNPRO_C)
#       if (__SUNPRO_C < 0x5100)
#           define BOOSTMROS_COMP_SUNPRO_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRP(__SUNPRO_C)
#       else
#           define BOOSTMROS_COMP_SUNPRO_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VVRRP(__SUNPRO_C)
#       endif
#   endif
#   if !defined(BOOSTMROS_COMP_SUNPRO_DETECTION)
#       define BOOSTMROS_COMP_SUNPRO_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_SUNPRO_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_SUNPRO_EMULATED BOOSTMROS_COMP_SUNPRO_DETECTION
#   else
#       undef BOOSTMROS_COMP_SUNPRO
#       define BOOSTMROS_COMP_SUNPRO BOOSTMROS_COMP_SUNPRO_DETECTION
#   endif
#   define BOOSTMROS_COMP_SUNPRO_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_SUNPRO_NAME "Oracle Solaris Studio"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SUNPRO,BOOSTMROS_COMP_SUNPRO_NAME)

#ifdef BOOSTMROS_COMP_SUNPRO_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SUNPRO_EMULATED,BOOSTMROS_COMP_SUNPRO_NAME)
#endif
