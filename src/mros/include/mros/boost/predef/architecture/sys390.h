/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_SYS390_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_SYS390_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_SYS390`

http://en.wikipedia.org/wiki/System/390[System/390] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__s390__+` | {predef_detection}
| `+__s390x__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_SYS390 BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__s390__) || defined(__s390x__)
#   undef BOOSTMROS_ARCH_SYS390
#   define BOOSTMROS_ARCH_SYS390 BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_SYS390
#   define BOOSTMROS_ARCH_SYS390_AVAILABLE
#endif

#define BOOSTMROS_ARCH_SYS390_NAME "System/390"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_SYS390,BOOSTMROS_ARCH_SYS390_NAME)
