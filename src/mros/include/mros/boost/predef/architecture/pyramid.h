/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_PYRAMID_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_PYRAMID_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_PYRAMID`

Pyramid 9810 architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `pyr` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_PYRAMID BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(pyr)
#   undef BOOSTMROS_ARCH_PYRAMID
#   define BOOSTMROS_ARCH_PYRAMID BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_PYRAMID
#   define BOOSTMROS_ARCH_PYRAMID_AVAILABLE
#endif

#define BOOSTMROS_ARCH_PYRAMID_NAME "Pyramid 9810"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_PYRAMID,BOOSTMROS_ARCH_PYRAMID_NAME)
