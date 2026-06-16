/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_QNXNTO_H
#define BOOSTMROS_PREDEF_OS_QNXNTO_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_OS_QNX`

http://en.wikipedia.org/wiki/QNX[QNX] operating system.
Version number available as major, and minor if possible. And
version 4 is specifically detected.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__QNX__+` | {predef_detection}
| `+__QNXNTO__+` | {predef_detection}

| `+_NTO_VERSION+` | V.R.0
| `+__QNX__+` | 4.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_OS_QNX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(__QNX__) || defined(__QNXNTO__) \
    )
#   undef BOOSTMROS_OS_QNX
#   if !defined(BOOSTMROS_OS_QNX) && defined(_NTO_VERSION)
#       define BOOSTMROS_OS_QNX BOOSTMROS_PREDEF_MAKE_10_VVRR(_NTO_VERSION)
#   endif
#   if !defined(BOOSTMROS_OS_QNX) && defined(__QNX__)
#       define BOOSTMROS_OS_QNX BOOSTMROS_VERSION_NUMBER(4,0,0)
#   endif
#   if !defined(BOOSTMROS_OS_QNX)
#       define BOOSTMROS_OS_QNX BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_OS_QNX
#   define BOOSTMROS_OS_QNX_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_QNX_NAME "QNX"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_QNX,BOOSTMROS_OS_QNX_NAME)
