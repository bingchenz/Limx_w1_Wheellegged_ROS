/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_SPARC_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_SPARC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_SPARC`

http://en.wikipedia.org/wiki/SPARC[SPARC] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__sparc__+` | {predef_detection}
| `+__sparc+` | {predef_detection}

| `+__sparcv9+` | 9.0.0
| `+__sparcv8+` | 8.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_SPARC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__sparc__) || defined(__sparc)
#   undef BOOSTMROS_ARCH_SPARC
#   if !defined(BOOSTMROS_ARCH_SPARC) && defined(__sparcv9)
#       define BOOSTMROS_ARCH_SPARC BOOSTMROS_VERSION_NUMBER(9,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SPARC) && defined(__sparcv8)
#       define BOOSTMROS_ARCH_SPARC BOOSTMROS_VERSION_NUMBER(8,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_SPARC)
#       define BOOSTMROS_ARCH_SPARC BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_ARCH_SPARC
#   define BOOSTMROS_ARCH_SPARC_AVAILABLE
#endif

#define BOOSTMROS_ARCH_SPARC_NAME "SPARC"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_SPARC,BOOSTMROS_ARCH_SPARC_NAME)
