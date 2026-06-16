/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_DIAB_H
#define BOOSTMROS_PREDEF_COMPILER_DIAB_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_DIAB`

http://www.windriver.com/products/development_suite/wind_river_compiler/[Diab C/{CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__DCC__+` | {predef_detection}

| `+__VERSION_NUMBER__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_DIAB BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__DCC__)
#   define BOOSTMROS_COMP_DIAB_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRPP(__VERSION_NUMBER__)
#endif

#ifdef BOOSTMROS_COMP_DIAB_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_DIAB_EMULATED BOOSTMROS_COMP_DIAB_DETECTION
#   else
#       undef BOOSTMROS_COMP_DIAB
#       define BOOSTMROS_COMP_DIAB BOOSTMROS_COMP_DIAB_DETECTION
#   endif
#   define BOOSTMROS_COMP_DIAB_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_DIAB_NAME "Diab C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DIAB,BOOSTMROS_COMP_DIAB_NAME)

#ifdef BOOSTMROS_COMP_DIAB_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DIAB_EMULATED,BOOSTMROS_COMP_DIAB_NAME)
#endif
