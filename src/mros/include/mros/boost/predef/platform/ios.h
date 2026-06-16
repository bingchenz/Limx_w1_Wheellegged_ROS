/*
Copyright Ruslan Baratov 2017
Copyright Rene Rivera 2017
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_IOS_H
#define BOOSTMROS_PREDEF_PLAT_IOS_H

#include <mros/boost/predef/os/ios.h> // BOOSTMROS_OS_IOS
#include <mros/boost/predef/version_number.h> // BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

/* tag::reference[]
= `BOOSTMROS_PLAT_IOS_DEVICE`
= `BOOSTMROS_PLAT_IOS_SIMULATOR`

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `TARGET_IPHONE_SIMULATOR` | {predef_detection}
| `TARGET_OS_SIMULATOR` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_IOS_DEVICE BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE
#define BOOSTMROS_PLAT_IOS_SIMULATOR BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

// https://opensource.apple.com/source/CarbonHeaders/CarbonHeaders-18.1/TargetConditionals.h
#if BOOSTMROS_OS_IOS
#    include <TargetConditionals.h>
#    if defined(TARGET_OS_SIMULATOR) && (TARGET_OS_SIMULATOR == 1)
#        undef BOOSTMROS_PLAT_IOS_SIMULATOR
#        define BOOSTMROS_PLAT_IOS_SIMULATOR BOOSTMROS_VERSION_NUMBER_AVAILABLE
#    elif defined(TARGET_IPHONE_SIMULATOR) && (TARGET_IPHONE_SIMULATOR == 1)
#        undef BOOSTMROS_PLAT_IOS_SIMULATOR
#        define BOOSTMROS_PLAT_IOS_SIMULATOR BOOSTMROS_VERSION_NUMBER_AVAILABLE
#    else
#        undef BOOSTMROS_PLAT_IOS_DEVICE
#        define BOOSTMROS_PLAT_IOS_DEVICE BOOSTMROS_VERSION_NUMBER_AVAILABLE
#    endif
#endif

#if BOOSTMROS_PLAT_IOS_SIMULATOR
#    define BOOSTMROS_PLAT_IOS_SIMULATOR_AVAILABLE
#    include <mros/boost/predef/detail/platform_detected.h>
#endif

#if BOOSTMROS_PLAT_IOS_DEVICE
#    define BOOSTMROS_PLAT_IOS_DEVICE_AVAILABLE
#    include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_IOS_SIMULATOR_NAME "iOS Simulator"
#define BOOSTMROS_PLAT_IOS_DEVICE_NAME "iOS Device"

#endif // BOOSTMROS_PREDEF_PLAT_IOS_H

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_IOS_SIMULATOR,BOOSTMROS_PLAT_IOS_SIMULATOR_NAME)
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_IOS_DEVICE,BOOSTMROS_PLAT_IOS_DEVICE_NAME)
