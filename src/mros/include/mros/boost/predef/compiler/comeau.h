/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_COMEAU_H
#define BOOSTMROS_PREDEF_COMPILER_COMEAU_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

#define BOOSTMROS_COMP_COMO BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

/* tag::reference[]
= `BOOSTMROS_COMP_COMO`

http://en.wikipedia.org/wiki/Comeau_C/C%2B%2B[Comeau {CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__COMO__+` | {predef_detection}

| `+__COMO_VERSION__+` | V.R.P
|===
*/ // end::reference[]

#if defined(__COMO__)
#   if !defined(BOOSTMROS_COMP_COMO_DETECTION) && defined(__COMO_VERSION__)
#       define BOOSTMROS_COMP_COMO_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRP(__COMO_VERSION__)
#   endif
#   if !defined(BOOSTMROS_COMP_COMO_DETECTION)
#       define BOOSTMROS_COMP_COMO_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_COMO_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_COMO_EMULATED BOOSTMROS_COMP_COMO_DETECTION
#   else
#       undef BOOSTMROS_COMP_COMO
#       define BOOSTMROS_COMP_COMO BOOSTMROS_COMP_COMO_DETECTION
#   endif
#   define BOOSTMROS_COMP_COMO_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_COMO_NAME "Comeau C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_COMO,BOOSTMROS_COMP_COMO_NAME)

#ifdef BOOSTMROS_COMP_COMO_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_COMO_EMULATED,BOOSTMROS_COMP_COMO_NAME)
#endif
