/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_EKOPATH_H
#define BOOSTMROS_PREDEF_COMPILER_EKOPATH_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_PATH`

http://en.wikipedia.org/wiki/PathScale[EKOpath] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__PATHCC__+` | {predef_detection}

| `+__PATHCC__+`, `+__PATHCC_MINOR__+`, `+__PATHCC_PATCHLEVEL__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_PATH BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__PATHCC__)
#   define BOOSTMROS_COMP_PATH_DETECTION \
        BOOSTMROS_VERSION_NUMBER(__PATHCC__,__PATHCC_MINOR__,__PATHCC_PATCHLEVEL__)
#endif

#ifdef BOOSTMROS_COMP_PATH_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_PATH_EMULATED BOOSTMROS_COMP_PATH_DETECTION
#   else
#       undef BOOSTMROS_COMP_PATH
#       define BOOSTMROS_COMP_PATH BOOSTMROS_COMP_PATH_DETECTION
#   endif
#   define BOOSTMROS_COMP_PATH_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_PATH_NAME "EKOpath"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PATH,BOOSTMROS_COMP_PATH_NAME)

#ifdef BOOSTMROS_COMP_PATH_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PATH_EMULATED,BOOSTMROS_COMP_PATH_NAME)
#endif
