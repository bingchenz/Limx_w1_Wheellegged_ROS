/*
Copyright Rene Rivera 2012-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_BSD_BSDI_H
#define BOOSTMROS_PREDEF_OS_BSD_BSDI_H

#include <mros/boost/predef/os/bsd.h>

/* tag::reference[]
= `BOOSTMROS_OS_BSD_BSDI`

http://en.wikipedia.org/wiki/BSD/OS[BSDi BSD/OS] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__bsdi__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_BSD_BSDI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(__bsdi__) \
    )
#   ifndef BOOSTMROS_OS_BSD_AVAILABLE
#       define BOOSTMROS_OS_BSD BOOSTMROS_VERSION_NUMBER_AVAILABLE
#       define BOOSTMROS_OS_BSD_AVAILABLE
#   endif
#   undef BOOSTMROS_OS_BSD_BSDI
#   define BOOSTMROS_OS_BSD_BSDI BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_OS_BSD_BSDI
#   define BOOSTMROS_OS_BSD_BSDI_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_BSD_BSDI_NAME "BSDi BSD/OS"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_BSD_BSDI,BOOSTMROS_OS_BSD_BSDI_NAME)
