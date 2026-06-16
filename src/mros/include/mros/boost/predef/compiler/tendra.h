/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_TENDRA_H
#define BOOSTMROS_PREDEF_COMPILER_TENDRA_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_TENDRA`

http://en.wikipedia.org/wiki/TenDRA_Compiler[TenDRA C/{CPP}] compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__TenDRA__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_TENDRA BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__TenDRA__)
#   define BOOSTMROS_COMP_TENDRA_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#ifdef BOOSTMROS_COMP_TENDRA_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_TENDRA_EMULATED BOOSTMROS_COMP_TENDRA_DETECTION
#   else
#       undef BOOSTMROS_COMP_TENDRA
#       define BOOSTMROS_COMP_TENDRA BOOSTMROS_COMP_TENDRA_DETECTION
#   endif
#   define BOOSTMROS_COMP_TENDRA_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_TENDRA_NAME "TenDRA C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_TENDRA,BOOSTMROS_COMP_TENDRA_NAME)

#ifdef BOOSTMROS_COMP_TENDRA_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_TENDRA_EMULATED,BOOSTMROS_COMP_TENDRA_NAME)
#endif
