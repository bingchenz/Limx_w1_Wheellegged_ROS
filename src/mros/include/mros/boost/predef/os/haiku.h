/*
Copyright Jessica Hamilton 2014
Copyright Rene Rivera 2014-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_HAIKU_H
#define BOOSTMROS_PREDEF_OS_HAIKU_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_OS_HAIKU`

http://en.wikipedia.org/wiki/Haiku_(operating_system)[Haiku] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__HAIKU__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_HAIKU BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(__HAIKU__) \
    )
#   undef BOOSTMROS_OS_HAIKU
#   define BOOSTMROS_OS_HAIKU BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_OS_HAIKU
#   define BOOSTMROS_OS_HAIKU_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_HAIKU_NAME "Haiku"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_HAIKU,BOOSTMROS_OS_HAIKU_NAME)
