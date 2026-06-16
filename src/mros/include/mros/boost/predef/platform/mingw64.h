/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_MINGW64_H
#define BOOSTMROS_PREDEF_PLAT_MINGW64_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_MINGW64`

https://mingw-w64.org/[MinGW-w64] platform.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__MINGW64__+` | {predef_detection}

| `+__MINGW64_VERSION_MAJOR+`, `+__MINGW64_VERSION_MINOR+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_MINGW64 BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__MINGW64__)
#   include <_mingw.h>
#   if !defined(BOOSTMROS_PLAT_MINGW64_DETECTION) && (defined(__MINGW64_VERSION_MAJOR) && defined(__MINGW64_VERSION_MINOR))
#       define BOOSTMROS_PLAT_MINGW64_DETECTION \
            BOOSTMROS_VERSION_NUMBER(__MINGW64_VERSION_MAJOR,__MINGW64_VERSION_MINOR,0)
#   endif
#   if !defined(BOOSTMROS_PLAT_MINGW64_DETECTION)
#       define BOOSTMROS_PLAT_MINGW64_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_PLAT_MINGW64_DETECTION
#   define BOOSTMROS_PLAT_MINGW64_AVAILABLE
#   if defined(BOOSTMROS_PREDEF_DETAIL_PLAT_DETECTED)
#       define BOOSTMROS_PLAT_MINGW64_EMULATED BOOSTMROS_PLAT_MINGW64_DETECTION
#   else
#       undef BOOSTMROS_PLAT_MINGW64
#       define BOOSTMROS_PLAT_MINGW64 BOOSTMROS_PLAT_MINGW64_DETECTION
#   endif
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_MINGW64_NAME "MinGW-w64"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_MINGW64,BOOSTMROS_PLAT_MINGW64_NAME)

#ifdef BOOSTMROS_PLAT_MINGW64_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_MINGW64_EMULATED,BOOSTMROS_PLAT_MINGW64_NAME)
#endif
