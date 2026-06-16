/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_IRIX_H
#define BOOSTMROS_PREDEF_OS_IRIX_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_OS_IRIX`

http://en.wikipedia.org/wiki/Irix[IRIX] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `sgi` | {predef_detection}
| `+__sgi+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_IRIX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(sgi) || defined(__sgi) \
    )
#   undef BOOSTMROS_OS_IRIX
#   define BOOSTMROS_OS_IRIX BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_OS_IRIX
#   define BOOSTMROS_OS_IRIX_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_IRIX_NAME "IRIX"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_IRIX,BOOSTMROS_OS_IRIX_NAME)
