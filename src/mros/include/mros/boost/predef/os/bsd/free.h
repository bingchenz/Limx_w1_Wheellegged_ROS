/*
Copyright Rene Rivera 2012-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_BSD_FREE_H
#define BOOSTMROS_PREDEF_OS_BSD_FREE_H

#include <mros/boost/predef/os/bsd.h>

/* tag::reference[]
= `BOOSTMROS_OS_BSD_FREE`

http://en.wikipedia.org/wiki/Freebsd[FreeBSD] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__FreeBSD__+` | {predef_detection}

| `+__FreeBSD_version+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_OS_BSD_FREE BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(__FreeBSD__) \
    )
#   ifndef BOOSTMROS_OS_BSD_AVAILABLE
#       define BOOSTMROS_OS_BSD BOOSTMROS_VERSION_NUMBER_AVAILABLE
#       define BOOSTMROS_OS_BSD_AVAILABLE
#   endif
#   undef BOOSTMROS_OS_BSD_FREE
#   include <sys/param.h>
#   if defined(__FreeBSD_version)
#       if __FreeBSD_version == 491000
#           define BOOSTMROS_OS_BSD_FREE \
                BOOSTMROS_VERSION_NUMBER(4, 10, 0)
#       elif __FreeBSD_version == 492000
#           define BOOSTMROS_OS_BSD_FREE \
                BOOSTMROS_VERSION_NUMBER(4, 11, 0)
#       elif __FreeBSD_version < 500000
#           define BOOSTMROS_OS_BSD_FREE \
                BOOSTMROS_PREDEF_MAKE_10_VRPPPP(__FreeBSD_version)
#       else
#           define BOOSTMROS_OS_BSD_FREE \
                BOOSTMROS_PREDEF_MAKE_10_VVRRPPP(__FreeBSD_version)
#       endif
#   else
#       define BOOSTMROS_OS_BSD_FREE BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_OS_BSD_FREE
#   define BOOSTMROS_OS_BSD_FREE_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_BSD_FREE_NAME "Free BSD"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_BSD_FREE,BOOSTMROS_OS_BSD_FREE_NAME)
