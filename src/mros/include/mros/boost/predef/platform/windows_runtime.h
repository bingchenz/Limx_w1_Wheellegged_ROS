/*
Copyright (c) Microsoft Corporation 2014
Copyright Rene Rivera 2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_WINDOWS_RUNTIME_H
#define BOOSTMROS_PREDEF_PLAT_WINDOWS_RUNTIME_H

#include <mros/boost/predef/make.h>
#include <mros/boost/predef/os/windows.h>
#include <mros/boost/predef/platform/windows_phone.h>
#include <mros/boost/predef/platform/windows_store.h>
#include <mros/boost/predef/version_number.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_WINDOWS_RUNTIME`

Deprecated.

https://docs.microsoft.com/en-us/windows/uwp/get-started/universal-application-platform-guide[UWP]
for Windows Phone or Store development.  This does not align to the existing development model for
UWP and is deprecated.  Use one of the other `BOOSTMROS_PLAT_WINDOWS_*`definitions instead.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `BOOSTMROS_PLAT_WINDOWS_PHONE` | {predef_detection}
| `BOOSTMROS_PLAT_WINDOWS_STORE` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_WINDOWS_RUNTIME BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if BOOSTMROS_OS_WINDOWS && \
    (BOOSTMROS_PLAT_WINDOWS_STORE || BOOSTMROS_PLAT_WINDOWS_PHONE)
#   undef BOOSTMROS_PLAT_WINDOWS_RUNTIME
#   define BOOSTMROS_PLAT_WINDOWS_RUNTIME BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif
 
#if BOOSTMROS_PLAT_WINDOWS_RUNTIME
#   define BOOSTMROS_PLAT_WINDOWS_RUNTIME_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_WINDOWS_RUNTIME_NAME "Windows Runtime"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_WINDOWS_RUNTIME,BOOSTMROS_PLAT_WINDOWS_RUNTIME_NAME)
