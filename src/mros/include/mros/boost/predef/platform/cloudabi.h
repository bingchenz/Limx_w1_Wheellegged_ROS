/*
  Copyright 2017 James E. King, III
  Distributed under the Boost Software License, Version 1.0.
  (See accompanying file LICENSE_1_0.txt or copy at
    http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_PLAT_CLOUDABI_H
#define BOOSTMROS_PREDEF_PLAT_CLOUDABI_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_PLAT_CLOUDABI`

https://github.com/NuxiNL/cloudabi[CloudABI] platform.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__CloudABI__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_PLAT_CLOUDABI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__CloudABI__)
#   undef BOOSTMROS_PLAT_CLOUDABI
#   define BOOSTMROS_PLAT_CLOUDABI BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_PLAT_CLOUDABI
#   define BOOSTMROS_PLAT_CLOUDABI_AVAILABLE
#   include <mros/boost/predef/detail/platform_detected.h>
#endif

#define BOOSTMROS_PLAT_CLOUDABI_NAME "CloudABI"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_PLAT_CLOUDABI,BOOSTMROS_PLAT_CLOUDABI_NAME)
