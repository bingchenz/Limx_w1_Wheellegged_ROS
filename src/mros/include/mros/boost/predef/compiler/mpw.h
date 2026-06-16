/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_MPW_H
#define BOOSTMROS_PREDEF_COMPILER_MPW_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_MPW`

http://en.wikipedia.org/wiki/Macintosh_Programmer%27s_Workshop[MPW {CPP}] compiler.
Version number available as major, and minor.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__MRC__+` | {predef_detection}
| `MPW_C` | {predef_detection}
| `MPW_CPLUS` | {predef_detection}

| `+__MRC__+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_MPW BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__MRC__) || defined(MPW_C) || defined(MPW_CPLUS)
#   if !defined(BOOSTMROS_COMP_MPW_DETECTION) && defined(__MRC__)
#       define BOOSTMROS_COMP_MPW_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VVRR(__MRC__)
#   endif
#   if !defined(BOOSTMROS_COMP_MPW_DETECTION)
#       define BOOSTMROS_COMP_MPW_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_MPW_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_MPW_EMULATED BOOSTMROS_COMP_MPW_DETECTION
#   else
#       undef BOOSTMROS_COMP_MPW
#       define BOOSTMROS_COMP_MPW BOOSTMROS_COMP_MPW_DETECTION
#   endif
#   define BOOSTMROS_COMP_MPW_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_MPW_NAME "MPW C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MPW,BOOSTMROS_COMP_MPW_NAME)

#ifdef BOOSTMROS_COMP_MPW_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MPW_EMULATED,BOOSTMROS_COMP_MPW_NAME)
#endif
