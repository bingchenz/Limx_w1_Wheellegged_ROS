/*
Copyright Rene Rivera 2015-2019
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_ANDROID_H
#define BOOSTMROS_PREDEF_PLAT_ANDROID_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_ANDROID`

http://en.wikipedia.org/wiki/Android_%28operating_system%29[Android] platform.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__ANDROID__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_ANDROID BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__ANDROID__)
#   undef BOOSTMROS_PLAT_ANDROID
#   define BOOSTMROS_PLAT_ANDROID BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_PLAT_ANDROID
#   define BOOSTMROS_PLAT_ANDROID_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_ANDROID_NAME "Android"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_ANDROID,BOOSTMROS_PLAT_ANDROID_NAME)
