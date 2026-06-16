/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_CLANG_H
#define BOOSTMROS_PREDEF_COMPILER_CLANG_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_CLANG`

http://en.wikipedia.org/wiki/Clang[Clang] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__clang__+` | {predef_detection}

| `+__clang_major__+`, `+__clang_minor__+`, `+__clang_patchlevel__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_CLANG BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__clang__)
#   define BOOSTMROS_COMP_CLANG_DETECTION BOOSTMROS_VERSION_NUMBER(__clang_major__,__clang_minor__,__clang_patchlevel__)
#endif

#ifdef BOOSTMROS_COMP_CLANG_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_CLANG_EMULATED BOOSTMROS_COMP_CLANG_DETECTION
#   else
#       undef BOOSTMROS_COMP_CLANG
#       define BOOSTMROS_COMP_CLANG BOOSTMROS_COMP_CLANG_DETECTION
#   endif
#   define BOOSTMROS_COMP_CLANG_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_CLANG_NAME "Clang"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_CLANG,BOOSTMROS_COMP_CLANG_NAME)

#ifdef BOOSTMROS_COMP_CLANG_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_CLANG_EMULATED,BOOSTMROS_COMP_CLANG_NAME)
#endif
