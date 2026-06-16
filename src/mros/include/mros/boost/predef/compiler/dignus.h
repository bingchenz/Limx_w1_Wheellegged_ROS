/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_DIGNUS_H
#define BOOSTMROS_PREDEF_COMPILER_DIGNUS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_SYSC`

http://www.dignus.com/dcxx/[Dignus Systems/{CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__SYSC__+` | {predef_detection}

| `+__SYSC_VER__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_SYSC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__SYSC__)
#   define BOOSTMROS_COMP_SYSC_DETECTION BOOSTMROS_PREDEF_MAKE_10_VRRPP(__SYSC_VER__)
#endif

#ifdef BOOSTMROS_COMP_SYSC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_SYSC_EMULATED BOOSTMROS_COMP_SYSC_DETECTION
#   else
#       undef BOOSTMROS_COMP_SYSC
#       define BOOSTMROS_COMP_SYSC BOOSTMROS_COMP_SYSC_DETECTION
#   endif
#   define BOOSTMROS_COMP_SYSC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_SYSC_NAME "Dignus Systems/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SYSC,BOOSTMROS_COMP_SYSC_NAME)

#ifdef BOOSTMROS_COMP_SYSC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_SYSC_EMULATED,BOOSTMROS_COMP_SYSC_NAME)
#endif
