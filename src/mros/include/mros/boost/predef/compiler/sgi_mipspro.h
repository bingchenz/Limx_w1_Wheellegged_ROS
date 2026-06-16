/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_SGI_MIPSPRO_H
#define BOOSTMROS_PREDEF_COMPILER_SGI_MIPSPRO_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_SGI`

http://en.wikipedia.org/wiki/MIPSpro[SGI MIPSpro] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__sgi+` | {predef_detection}
| `sgi` | {predef_detection}

| `+_SGI_COMPILER_VERSION+` | V.R.P
| `+_COMPILER_VERSION+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_SGI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__sgi) || defined(sgi)
#   if !defined(BOOSTMROS_COMP_SGI_DETECTION) && defined(_SGI_COMPILER_VERSION)
#       define BOOSTMROS_COMP_SGI_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRP(_SGI_COMPILER_VERSION)
#   endif
#   if !defined(BOOSTMROS_COMP_SGI_DETECTION) && defined(_COMPILER_VERSION)
#       define BOOSTMROS_COMP_SGI_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRP(_COMPILER_VERSION)
#   endif
#   if !defined(BOOSTMROS_COMP_SGI_DETECTION)
#       define BOOSTMROS_COMP_SGI_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_SGI_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_SGI_EMULATED BOOSTMROS_COMP_SGI_DETECTION
#   else
#       undef BOOSTMROS_COMP_SGI
#       define BOOSTMROS_COMP_SGI BOOSTMROS_COMP_SGI_DETECTION
#   endif
#   define BOOSTMROS_COMP_SGI_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_SGI_NAME "SGI MIPSpro"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SGI,BOOSTMROS_COMP_SGI_NAME)

#ifdef BOOSTMROS_COMP_SGI_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SGI_EMULATED,BOOSTMROS_COMP_SGI_NAME)
#endif
