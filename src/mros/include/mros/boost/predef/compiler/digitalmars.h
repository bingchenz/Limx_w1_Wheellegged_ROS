/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_DIGITALMARS_H
#define BOOSTMROS_PREDEF_COMPILER_DIGITALMARS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_DMC`

http://en.wikipedia.org/wiki/Digital_Mars[Digital Mars] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__DMC__+` | {predef_detection}

| `+__DMC__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_DMC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__DMC__)
#   define BOOSTMROS_COMP_DMC_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRP(__DMC__)
#endif

#ifdef BOOSTMROS_COMP_DMC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_DMC_EMULATED BOOSTMROS_COMP_DMC_DETECTION
#   else
#       undef BOOSTMROS_COMP_DMC
#       define BOOSTMROS_COMP_DMC BOOSTMROS_COMP_DMC_DETECTION
#   endif
#   define BOOSTMROS_COMP_DMC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_DMC_NAME "Digital Mars"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DMC,BOOSTMROS_COMP_DMC_NAME)

#ifdef BOOSTMROS_COMP_DMC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DMC_EMULATED,BOOSTMROS_COMP_DMC_NAME)
#endif
