/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_GREENHILLS_H
#define BOOSTMROS_PREDEF_COMPILER_GREENHILLS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_GHS`

http://en.wikipedia.org/wiki/Green_Hills_Software[Green Hills C/{CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__ghs+` | {predef_detection}
| `+__ghs__+` | {predef_detection}

| `+__GHS_VERSION_NUMBER__+` | V.R.P
| `+__ghs+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_GHS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__ghs) || defined(__ghs__)
#   if !defined(BOOSTMROS_COMP_GHS_DETECTION) && defined(__GHS_VERSION_NUMBER__)
#       define BOOSTMROS_COMP_GHS_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRP(__GHS_VERSION_NUMBER__)
#   endif
#   if !defined(BOOSTMROS_COMP_GHS_DETECTION) && defined(__ghs)
#       define BOOSTMROS_COMP_GHS_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRP(__ghs)
#   endif
#   if !defined(BOOSTMROS_COMP_GHS_DETECTION)
#       define BOOSTMROS_COMP_GHS_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_GHS_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_GHS_EMULATED BOOSTMROS_COMP_GHS_DETECTION
#   else
#       undef BOOSTMROS_COMP_GHS
#       define BOOSTMROS_COMP_GHS BOOSTMROS_COMP_GHS_DETECTION
#   endif
#   define BOOSTMROS_COMP_GHS_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_GHS_NAME "Green Hills C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GHS,BOOSTMROS_COMP_GHS_NAME)

#ifdef BOOSTMROS_COMP_GHS_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GHS_EMULATED,BOOSTMROS_COMP_GHS_NAME)
#endif
