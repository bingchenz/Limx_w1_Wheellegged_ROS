/*
Copyright James E. King III, 2017
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_WINDOWS_UWP_H
#define BOOSTMROS_PREDEF_PLAT_WINDOWS_UWP_H

#include <mros/boost/predef/make.h>
#include <mros/boost/predef/os/windows.h>
#include <mros/boost/predef/version_number.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_WINDOWS_UWP`

http://docs.microsoft.com/windows/uwp/[Universal Windows Platform]
is available if the current development environment is capable of targeting 
UWP development.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__MINGW64_VERSION_MAJOR+` from `+_mingw.h+` | `>= 3`
| `VER_PRODUCTBUILD` from `ntverp.h` | `>= 9200`
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_WINDOWS_UWP BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE
#define BOOSTMROS_PLAT_WINDOWS_SDK_VERSION BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if BOOSTMROS_OS_WINDOWS
//  MinGW (32-bit), WinCE, and wineg++ don't have a ntverp.h header
#if !defined(__MINGW32__) && !defined(_WIN32_WCE) && !defined(__WINE__)
#   include <ntverp.h>
#   undef BOOSTMROS_PLAT_WINDOWS_SDK_VERSION
#   define BOOSTMROS_PLAT_WINDOWS_SDK_VERSION BOOSTMROS_VERSION_NUMBER(0, 0, VER_PRODUCTBUILD)
#endif

// 9200 is Windows SDK 8.0 from ntverp.h which introduced family support
#if ((BOOSTMROS_PLAT_WINDOWS_SDK_VERSION >= BOOSTMROS_VERSION_NUMBER(0, 0, 9200)) || \
     (defined(__MINGW64__) && __MINGW64_VERSION_MAJOR >= 3))
#   undef BOOSTMROS_PLAT_WINDOWS_UWP
#   define BOOSTMROS_PLAT_WINDOWS_UWP BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif
#endif

#if BOOSTMROS_PLAT_WINDOWS_UWP
#   define BOOSTMROS_PLAT_WINDOWS_UWP_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#   include <winapifamily.h>    // Windows SDK
#endif

#define BOOSTMROS_PLAT_WINDOWS_UWP_NAME "Universal Windows Platform"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_WINDOWS_UWP, BOOSTMROS_PLAT_WINDOWS_UWP_NAME)
