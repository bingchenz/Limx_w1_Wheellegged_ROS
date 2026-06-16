/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_METROWERKS_H
#define BOOSTMROS_PREDEF_COMPILER_METROWERKS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_MWERKS`

http://en.wikipedia.org/wiki/CodeWarrior[Metrowerks CodeWarrior] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__MWERKS__+` | {predef_detection}
| `+__CWCC__+` | {predef_detection}

| `+__CWCC__+` | V.R.P
| `+__MWERKS__+` | V.R.P >= 4.2.0
| `+__MWERKS__+` | 9.R.0
| `+__MWERKS__+` | 8.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_MWERKS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__MWERKS__) || defined(__CWCC__)
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION) && defined(__CWCC__)
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRPP(__CWCC__)
#   endif
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION) && (__MWERKS__ >= 0x4200)
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRPP(__MWERKS__)
#   endif
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION) && (__MWERKS__ >= 0x3204) // note the "skip": 04->9.3
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_VERSION_NUMBER(9,(__MWERKS__)%100-1,0)
#   endif
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION) && (__MWERKS__ >= 0x3200)
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_VERSION_NUMBER(9,(__MWERKS__)%100,0)
#   endif
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION) && (__MWERKS__ >= 0x3000)
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_VERSION_NUMBER(8,(__MWERKS__)%100,0)
#   endif
#   if !defined(BOOSTMROS_COMP_MWERKS_DETECTION)
#       define BOOSTMROS_COMP_MWERKS_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_MWERKS_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_MWERKS_EMULATED BOOSTMROS_COMP_MWERKS_DETECTION
#   else
#       undef BOOSTMROS_COMP_MWERKS
#       define BOOSTMROS_COMP_MWERKS BOOSTMROS_COMP_MWERKS_DETECTION
#   endif
#   define BOOSTMROS_COMP_MWERKS_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_MWERKS_NAME "Metrowerks CodeWarrior"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MWERKS,BOOSTMROS_COMP_MWERKS_NAME)

#ifdef BOOSTMROS_COMP_MWERKS_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MWERKS_EMULATED,BOOSTMROS_COMP_MWERKS_NAME)
#endif
