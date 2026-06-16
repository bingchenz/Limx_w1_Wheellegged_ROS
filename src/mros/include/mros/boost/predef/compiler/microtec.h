/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_MICROTEC_H
#define BOOSTMROS_PREDEF_COMPILER_MICROTEC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_MRI`

http://www.mentor.com/microtec/[Microtec C/{CPP}] compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+_MRI+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_MRI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(_MRI)
#   define BOOSTMROS_COMP_MRI_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#ifdef BOOSTMROS_COMP_MRI_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_MRI_EMULATED BOOSTMROS_COMP_MRI_DETECTION
#   else
#       undef BOOSTMROS_COMP_MRI
#       define BOOSTMROS_COMP_MRI BOOSTMROS_COMP_MRI_DETECTION
#   endif
#   define BOOSTMROS_COMP_MRI_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_MRI_NAME "Microtec C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MRI,BOOSTMROS_COMP_MRI_NAME)

#ifdef BOOSTMROS_COMP_MRI_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_MRI_EMULATED,BOOSTMROS_COMP_MRI_NAME)
#endif
