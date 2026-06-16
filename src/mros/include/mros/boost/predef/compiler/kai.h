/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_KAI_H
#define BOOSTMROS_PREDEF_COMPILER_KAI_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_KCC`

Kai {CPP} compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__KCC+` | {predef_detection}

| `+__KCC_VERSION+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_KCC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__KCC)
#   define BOOSTMROS_COMP_KCC_DETECTION BOOSTMROS_PREDEF_MAKE_0X_VRPP(__KCC_VERSION)
#endif

#ifdef BOOSTMROS_COMP_KCC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_KCC_EMULATED BOOSTMROS_COMP_KCC_DETECTION
#   else
#       undef BOOSTMROS_COMP_KCC
#       define BOOSTMROS_COMP_KCC BOOSTMROS_COMP_KCC_DETECTION
#   endif
#   define BOOSTMROS_COMP_KCC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_KCC_NAME "Kai C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_KCC,BOOSTMROS_COMP_KCC_NAME)

#ifdef BOOSTMROS_COMP_KCC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_KCC_EMULATED,BOOSTMROS_COMP_KCC_NAME)
#endif
