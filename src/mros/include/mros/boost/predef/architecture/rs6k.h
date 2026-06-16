/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_RS6K_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_RS6K_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_RS6000`

http://en.wikipedia.org/wiki/RS/6000[RS/6000] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__THW_RS6000+` | {predef_detection}
| `+_IBMR2+` | {predef_detection}
| `+_POWER+` | {predef_detection}
| `+_ARCH_PWR+` | {predef_detection}
| `+_ARCH_PWR2+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_RS6000 BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__THW_RS6000) || defined(_IBMR2) || \
    defined(_POWER) || defined(_ARCH_PWR) || \
    defined(_ARCH_PWR2)
#   undef BOOSTMROS_ARCH_RS6000
#   define BOOSTMROS_ARCH_RS6000 BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_RS6000
#   define BOOSTMROS_ARCH_RS6000_AVAILABLE
#endif

#define BOOSTMROS_ARCH_RS6000_NAME "RS/6000"

#define BOOSTMROS_ARCH_PWR BOOSTMROS_ARCH_RS6000

#if BOOSTMROS_ARCH_PWR
#   define BOOSTMROS_ARCH_PWR_AVAILABLE
#endif

#define BOOSTMROS_ARCH_PWR_NAME BOOSTMROS_ARCH_RS6000_NAME

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_RS6000,BOOSTMROS_ARCH_RS6000_NAME)
