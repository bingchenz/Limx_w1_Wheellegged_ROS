/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_IAR_H
#define BOOSTMROS_PREDEF_COMPILER_IAR_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_IAR`

IAR C/{CPP} compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__IAR_SYSTEMS_ICC__+` | {predef_detection}

| `+__VER__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_IAR BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__IAR_SYSTEMS_ICC__)
#   define BOOSTMROS_COMP_IAR_DETECTION BOOSTMROS_PREDEF_MAKE_10_VVRR(__VER__)
#endif

#ifdef BOOSTMROS_COMP_IAR_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_IAR_EMULATED BOOSTMROS_COMP_IAR_DETECTION
#   else
#       undef BOOSTMROS_COMP_IAR
#       define BOOSTMROS_COMP_IAR BOOSTMROS_COMP_IAR_DETECTION
#   endif
#   define BOOSTMROS_COMP_IAR_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_IAR_NAME "IAR C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_IAR,BOOSTMROS_COMP_IAR_NAME)

#ifdef BOOSTMROS_COMP_IAR_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_IAR_EMULATED,BOOSTMROS_COMP_IAR_NAME)
#endif
