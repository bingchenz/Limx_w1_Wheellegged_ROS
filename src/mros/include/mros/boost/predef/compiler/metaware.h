/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_METAWARE_H
#define BOOSTMROS_PREDEF_COMPILER_METAWARE_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_HIGHC`

MetaWare High C/{CPP} compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__HIGHC__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_HIGHC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__HIGHC__)
#   define BOOSTMROS_COMP_HIGHC_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#ifdef BOOSTMROS_COMP_HIGHC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_HIGHC_EMULATED BOOSTMROS_COMP_HIGHC_DETECTION
#   else
#       undef BOOSTMROS_COMP_HIGHC
#       define BOOSTMROS_COMP_HIGHC BOOSTMROS_COMP_HIGHC_DETECTION
#   endif
#   define BOOSTMROS_COMP_HIGHC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_HIGHC_NAME "MetaWare High C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_HIGHC,BOOSTMROS_COMP_HIGHC_NAME)

#ifdef BOOSTMROS_COMP_HIGHC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_HIGHC_EMULATED,BOOSTMROS_COMP_HIGHC_NAME)
#endif
