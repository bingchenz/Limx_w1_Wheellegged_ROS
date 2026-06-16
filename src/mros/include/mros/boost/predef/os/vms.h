/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_OS_VMS_H
#define BOOSTMROS_PREDEF_OS_VMS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_OS_VMS`

http://en.wikipedia.org/wiki/Vms[VMS] operating system.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `VMS` | {predef_detection}
| `+__VMS+` | {predef_detection}

| `+__VMS_VER+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_OS_VMS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if !defined(BOOSTMROS_PREDEF_DETAIL_OS_DETECTED) && ( \
    defined(VMS) || defined(__VMS) \
    )
#   undef BOOSTMROS_OS_VMS
#   if defined(__VMS_VER)
#       define BOOSTMROS_OS_VMS BOOSTMROS_PREDEF_MAKE_10_VVRR00PP00(__VMS_VER)
#   else
#       define BOOSTMROS_OS_VMS BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_OS_VMS
#   define BOOSTMROS_OS_VMS_AVAILABLE
#   include <mros/boost/predef/detail/os_detected.h>
#endif

#define BOOSTMROS_OS_VMS_NAME "VMS"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_OS_VMS,BOOSTMROS_OS_VMS_NAME)
