/*
Copyright Rene Rivera 2013-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_BLACKFIN_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_BLACKFIN_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_BLACKFIN`

Blackfin Processors from Analog Devices.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__bfin__+` | {predef_detection}
| `+__BFIN__+` | {predef_detection}
| `bfin` | {predef_detection}
| `BFIN` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_BLACKFIN BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__bfin__) || defined(__BFIN__) || \
    defined(bfin) || defined(BFIN)
#   undef BOOSTMROS_ARCH_BLACKFIN
#   define BOOSTMROS_ARCH_BLACKFIN BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_BLACKFIN
#   define BOOSTMROS_ARCH_BLACKFIN_AVAILABLE
#endif

#define BOOSTMROS_ARCH_BLACKFIN_NAME "Blackfin"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_BLACKFIN,BOOSTMROS_ARCH_BLACKFIN_NAME)
