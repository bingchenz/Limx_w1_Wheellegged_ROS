/*
Copyright James E. King III, 2017
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_WINDOWS_SYSTEM_H
#define BOOSTMROS_PREDEF_PLAT_WINDOWS_SYSTEM_H

#include <mros/boost/predef/make.h>
#include <mros/boost/predef/os/windows.h>
#include <mros/boost/predef/platform/windows_uwp.h>
#include <mros/boost/predef/version_number.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_WINDOWS_SYSTEM`

https://docs.microsoft.com/en-us/windows/uwp/get-started/universal-application-platform-guide[UWP]
for Windows System development.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `WINAPI_FAMILY == WINAPI_FAMILY_SYSTEM` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_WINDOWS_SYSTEM BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if BOOSTMROS_OS_WINDOWS && \
    defined(WINAPI_FAMILY_SYSTEM) && WINAPI_FAMILY == WINAPI_FAMILY_SYSTEM
#   undef BOOSTMROS_PLAT_WINDOWS_SYSTEM
#   define BOOSTMROS_PLAT_WINDOWS_SYSTEM BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif
 
#if BOOSTMROS_PLAT_WINDOWS_SYSTEM
#   define BOOSTMROS_PLAT_WINDOWS_SYSTEM_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_WINDOWS_SYSTEM_NAME "Windows Drivers and Tools"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_WINDOWS_SYSTEM,BOOSTMROS_PLAT_WINDOWS_SYSTEM_NAME)
