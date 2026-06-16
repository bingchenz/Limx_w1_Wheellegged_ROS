/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_PALM_H
#define BOOSTMROS_PREDEF_COMPILER_PALM_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_PALM`

Palm C/{CPP} compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+_PACC_VER+` | {predef_detection}

| `+_PACC_VER+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_PALM BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(_PACC_VER)
#   define BOOSTMROS_COMP_PALM_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRRPP000(_PACC_VER)
#endif

#ifdef BOOSTMROS_COMP_PALM_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_PALM_EMULATED BOOSTMROS_COMP_PALM_DETECTION
#   else
#       undef BOOSTMROS_COMP_PALM
#       define BOOSTMROS_COMP_PALM BOOSTMROS_COMP_PALM_DETECTION
#   endif
#   define BOOSTMROS_COMP_PALM_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_PALM_NAME "Palm C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PALM,BOOSTMROS_COMP_PALM_NAME)

#ifdef BOOSTMROS_COMP_PALM_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PALM_EMULATED,BOOSTMROS_COMP_PALM_NAME)
#endif
