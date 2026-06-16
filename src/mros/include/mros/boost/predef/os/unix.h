/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_UNIX_H
#define BOOSTMROS_PREDEF_OS_UNIX_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_OS_UNIX`

http://en.wikipedia.org/wiki/Unix[Unix Environment] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `unix` | {predef_detection}
| `+__unix+` | {predef_detection}
| `+_XOPEN_SOURCE+` | {predef_detection}
| `+_POSIX_SOURCE+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_UNIX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(unix) || defined(__unix) || \
    defined(_XOPEN_SOURCE) || defined(_POSIX_SOURCE)
#   undef BOOSTMROS_OS_UNIX
#   define BOOSTMROS_OS_UNIX BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_OS_UNIX
#   define BOOSTMROS_OS_UNIX_AVAILABLE
#endif

#define BOOSTMROS_OS_UNIX_NAME "Unix Environment"

/* tag::reference[]
= `BOOSTMROS_OS_SVR4`

http://en.wikipedia.org/wiki/UNIX_System_V[SVR4 Environment] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__sysv__+` | {predef_detection}
| `+__SVR4+` | {predef_detection}
| `+__svr4__+` | {predef_detection}
| `+_SYSTYPE_SVR4+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_SVR4 BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__sysv__) || defined(__SVR4) || \
    defined(__svr4__) || defined(_SYSTYPE_SVR4)
#   undef BOOSTMROS_OS_SVR4
#   define BOOSTMROS_OS_SVR4 BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_OS_SVR4
#   define BOOSTMROS_OS_SVR4_AVAILABLE
#endif

#define BOOSTMROS_OS_SVR4_NAME "SVR4 Environment"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_UNIX,BOOSTMROS_OS_UNIX_NAME)
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_SVR4,BOOSTMROS_OS_SVR4_NAME)
