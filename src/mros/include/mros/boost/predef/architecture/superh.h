/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_SUPERH_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_SUPERH_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_SH`

http://en.wikipedia.org/wiki/SuperH[SuperH] architecture:
If available versions [1-5] are specifically detected.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__sh__+` | {predef_detection}

| `+__SH5__+` | 5.0.0
| `+__SH4__+` | 4.0.0
| `+__sh3__+` | 3.0.0
| `+__SH3__+` | 3.0.0
| `+__sh2__+` | 2.0.0
| `+__sh1__+` | 1.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__sh__)
#   undef BOOSTMROS_ARCH_SH
#   if !defined(BOOSTMROS_ARCH_SH) && (defined(__SH5__))
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER(5,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SH) && (defined(__SH4__))
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER(4,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SH) && (defined(__sh3__) || defined(__SH3__))
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER(3,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SH) && (defined(__sh2__))
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER(2,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SH) && (defined(__sh1__))
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER(1,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SH)
#       define BOOSTMROS_ARCH_SH BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_ARCH_SH
#   define BOOSTMROS_ARCH_SH_AVAILABLE
#endif

#define BOOSTMROS_ARCH_SH_NAME "SuperH"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_SH,BOOSTMROS_ARCH_SH_NAME)
