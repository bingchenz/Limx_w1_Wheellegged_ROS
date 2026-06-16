/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_GCC_H
#define BOOSTMROS_PREDEF_COMPILER_GCC_H

/* Other compilers that emulate this one need to be detected first. */

#include <mros/boost/predef/compiler/clang.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_GNUC`

http://en.wikipedia.org/wiki/GNU_Compiler_Collection[Gnu GCC C/{CPP}] compiler.
Version number available as major, minor, and patch (if available).

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__GNUC__+` | {predef_detection}

| `+__GNUC__+`, `+__GNUC_MINOR__+`, `+__GNUC_PATCHLEVEL__+` | V.R.P
| `+__GNUC__+`, `+__GNUC_MINOR__+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_GNUC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__GNUC__)
#   if !defined(BOOSTMROS_COMP_GNUC_DETECTION) && defined(__GNUC_PATCHLEVEL__)
#       define BOOSTMROS_COMP_GNUC_DETECTION \
            BOOSTMROS_VERSION_NUMBER(__GNUC__,__GNUC_MINOR__,__GNUC_PATCHLEVEL__)
#   endif
#   if !defined(BOOSTMROS_COMP_GNUC_DETECTION)
#       define BOOSTMROS_COMP_GNUC_DETECTION \
            BOOSTMROS_VERSION_NUMBER(__GNUC__,__GNUC_MINOR__,0)
#   endif
#endif

#ifdef BOOSTMROS_COMP_GNUC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_GNUC_EMULATED BOOSTMROS_COMP_GNUC_DETECTION
#   else
#       undef BOOSTMROS_COMP_GNUC
#       define BOOSTMROS_COMP_GNUC BOOSTMROS_COMP_GNUC_DETECTION
#   endif
#   define BOOSTMROS_COMP_GNUC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_GNUC_NAME "Gnu GCC C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GNUC,BOOSTMROS_COMP_GNUC_NAME)

#ifdef BOOSTMROS_COMP_GNUC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GNUC_EMULATED,BOOSTMROS_COMP_GNUC_NAME)
#endif
