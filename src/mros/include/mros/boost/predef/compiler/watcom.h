/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_WATCOM_H
#define BOOSTMROS_PREDEF_COMPILER_WATCOM_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_WATCOM`

http://en.wikipedia.org/wiki/Watcom[Watcom {CPP}] compiler.
Version number available as major, and minor.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__WATCOMC__+` | {predef_detection}

| `+__WATCOMC__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_WATCOM BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__WATCOMC__)
#   define BOOSTMROS_COMP_WATCOM_DETECTION BOOSTMROS_PREDEF_MAKE_10_VVRR(__WATCOMC__)
#endif

#ifdef BOOSTMROS_COMP_WATCOM_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_WATCOM_EMULATED BOOSTMROS_COMP_WATCOM_DETECTION
#   else
#       undef BOOSTMROS_COMP_WATCOM
#       define BOOSTMROS_COMP_WATCOM BOOSTMROS_COMP_WATCOM_DETECTION
#   endif
#   define BOOSTMROS_COMP_WATCOM_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_WATCOM_NAME "Watcom C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_WATCOM,BOOSTMROS_COMP_WATCOM_NAME)

#ifdef BOOSTMROS_COMP_WATCOM_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_WATCOM_EMULATED,BOOSTMROS_COMP_WATCOM_NAME)
#endif
