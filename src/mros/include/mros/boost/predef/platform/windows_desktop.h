/*
Copyright (c) Microsoft Corporation 2014
Copyright Rene Rivera 2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_WINDOWS_DESKTOP_H
#define BOOSTMROS_PREDEF_PLAT_WINDOWS_DESKTOP_H

#include <mros/boost/predef/make.h>
#include <mros/boost/predef/os/windows.h>
#include <mros/boost/predef/platform/windows_uwp.h>
#include <mros/boost/predef/version_number.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_WINDOWS_DESKTOP`

https://docs.microsoft.com/en-us/windows/uwp/get-started/universal-application-platform-guide[UWP]
for Windows Desktop development.  Also available if the Platform SDK is too
old to support UWP.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `WINAPI_FAMILY == WINAPI_FAMILY_DESKTOP_APP` | {predef_detection}
| `!BOOSTMROS_PLAT_WINDOWS_UWP` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_WINDOWS_DESKTOP BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if BOOSTMROS_OS_WINDOWS && \
    ((defined(WINAPI_FAMILY_DESKTOP_APP) && WINAPI_FAMILY == WINAPI_FAMILY_DESKTOP_APP) || \
     !BOOSTMROS_PLAT_WINDOWS_UWP)
#   undef BOOSTMROS_PLAT_WINDOWS_DESKTOP
#   define BOOSTMROS_PLAT_WINDOWS_DESKTOP BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif
 
#if BOOSTMROS_PLAT_WINDOWS_DESKTOP
#   define BOOSTMROS_PLAT_WINDOWS_DESKTOP_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_WINDOWS_DESKTOP_NAME "Windows Desktop"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_WINDOWS_DESKTOP,BOOSTMROS_PLAT_WINDOWS_DESKTOP_NAME)
