/*
Copyright Rene Rivera 2012-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_BSD_DRAGONFLY_H
#define BOOSTMROS_PREDEF_OS_BSD_DRAGONFLY_H

#include <mros/boost/predef/os/bsd.h>

/* tag::reference[]
= `BOOSTMROS_OS_BSD_DRAGONFLY`

http://en.wikipedia.org/wiki/DragonFly_BSD[DragonFly BSD] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__DragonFly__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_OS_BSD_DRAGONFLY BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(__DragonFly__) \
    )
#   ifndef BOOSTMROS_OS_BSD_AVAILABLE
#       define BOOSTMROS_OS_BSD BOOSTMROS_VERSION_NUMBER_AVAILABLE
#       define BOOSTMROS_OS_BSD_AVAILABLE
#   endif
#   undef BOOSTMROS_OS_BSD_DRAGONFLY
#   if defined(__DragonFly__)
#       define BOOSTMROS_OS_DRAGONFLY_BSD BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_OS_BSD_DRAGONFLY
#   define BOOSTMROS_OS_BSD_DRAGONFLY_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_BSD_DRAGONFLY_NAME "DragonFly BSD"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_BSD_DRAGONFLY,BOOSTMROS_OS_BSD_DRAGONFLY_NAME)
