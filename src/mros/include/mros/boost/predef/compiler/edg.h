/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_EDG_H
#define BOOSTMROS_PREDEF_COMPILER_EDG_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_EDG`

http://en.wikipedia.org/wiki/Edison_Design_Group[EDG {CPP} Frontend] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__EDG__+` | {predef_detection}

| `+__EDG_VERSION__+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_EDG BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__EDG__)
#   define BOOSTMROS_COMP_EDG_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRR(__EDG_VERSION__)
#endif

#ifdef BOOSTMROS_COMP_EDG_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_EDG_EMULATED BOOSTMROS_COMP_EDG_DETECTION
#   else
#       undef BOOSTMROS_COMP_EDG
#       define BOOSTMROS_COMP_EDG BOOSTMROS_COMP_EDG_DETECTION
#   endif
#   define BOOSTMROS_COMP_EDG_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_EDG_NAME "EDG C++ Frontend"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_EDG,BOOSTMROS_COMP_EDG_NAME)

#ifdef BOOSTMROS_COMP_EDG_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_EDG_EMULATED,BOOSTMROS_COMP_EDG_NAME)
#endif
