/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_C_GNU_H
#define BOOSTMROS_PREDEF_LIBRARY_C_GNU_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

#include <mros/boost/predef/library/c/_prefix.h>

#if defined(__STDC__)
#include <stddef.h>
#elif defined(__cplusplus)
#include <cstddef>
#endif

/* tag::reference[]
= `BOOSTMROS_LIB_C_GNU`

http://en.wikipedia.org/wiki/Glibc[GNU glibc] Standard C library.
Version number available as major, and minor.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__GLIBC__+` | {predef_detection}
| `+__GNU_LIBRARY__+` | {predef_detection}

| `+__GLIBC__+`, `+__GLIBC_MINOR__+` | V.R.0
| `+__GNU_LIBRARY__+`, `+__GNU_LIBRARY_MINOR__+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_C_GNU BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__GLIBC__) || defined(__GNU_LIBRARY__)
#   undef BOOSTMROS_LIB_C_GNU
#   if defined(__GLIBC__)
#       define BOOSTMROS_LIB_C_GNU \
            BOOSTMROS_VERSION_NUMBER(__GLIBC__,__GLIBC_MINOR__,0)
#   else
#       define BOOSTMROS_LIB_C_GNU \
            BOOSTMROS_VERSION_NUMBER(__GNU_LIBRARY__,__GNU_LIBRARY_MINOR__,0)
#   endif
#endif

#if BOOSTMROS_LIB_C_GNU
#   define BOOSTMROS_LIB_C_GNU_AVAILABLE
#endif

#define BOOSTMROS_LIB_C_GNU_NAME "GNU"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_C_GNU,BOOSTMROS_LIB_C_GNU_NAME)
