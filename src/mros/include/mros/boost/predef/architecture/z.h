/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_Z_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_Z_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_Z`

http://en.wikipedia.org/wiki/Z/Architecture[z/Architecture] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__SYSC_ZARCH__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_Z BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__SYSC_ZARCH__)
#   undef BOOSTMROS_ARCH_Z
#   define BOOSTMROS_ARCH_Z BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_Z
#   define BOOSTMROS_ARCH_Z_AVAILABLE
#endif

#define BOOSTMROS_ARCH_Z_NAME "z/Architecture"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_Z,BOOSTMROS_ARCH_Z_NAME)
