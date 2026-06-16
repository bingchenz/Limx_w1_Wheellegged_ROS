/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_BORLAND_H
#define BOOSTMROS_PREDEF_COMPILER_BORLAND_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_BORLAND`

http://en.wikipedia.org/wiki/C_plus_plus_builder[Borland {CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__BORLANDC__+` | {predef_detection}
| `+__CODEGEARC__+` | {predef_detection}

| `+__BORLANDC__+` | V.R.P
| `+__CODEGEARC__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_BORLAND BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__BORLANDC__) || defined(__CODEGEARC__)
#   if !defined(BOOSTMROS_COMP_BORLAND_DETECTION) && (defined(__CODEGEARC__))
#       define BOOSTMROS_COMP_BORLAND_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VVRP(__CODEGEARC__)
#   endif
#   if !defined(BOOSTMROS_COMP_BORLAND_DETECTION)
#       define BOOSTMROS_COMP_BORLAND_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VVRP(__BORLANDC__)
#   endif
#endif

#ifdef BOOSTMROS_COMP_BORLAND_DETECTION
#   define BOOSTMROS_COMP_BORLAND_AVAILABLE
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_BORLAND_EMULATED BOOSTMROS_COMP_BORLAND_DETECTION
#   else
#       undef BOOSTMROS_COMP_BORLAND
#       define BOOSTMROS_COMP_BORLAND BOOSTMROS_COMP_BORLAND_DETECTION
#   endif
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_BORLAND_NAME "Borland C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_BORLAND,BOOSTMROS_COMP_BORLAND_NAME)

#ifdef BOOSTMROS_COMP_BORLAND_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_BORLAND_EMULATED,BOOSTMROS_COMP_BORLAND_NAME)
#endif
