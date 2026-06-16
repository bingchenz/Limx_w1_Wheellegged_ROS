/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_C_ZOS_H
#define BOOSTMROS_PREDEF_LIBRARY_C_ZOS_H

#include <mros/boost/predef/library/c/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_C_ZOS`

z/OS libc Standard C library.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__LIBREL__+` | {predef_detection}

| `+__LIBREL__+` | V.R.P
| `+__TARGET_LIB__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_C_ZOS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__LIBREL__)
#   undef BOOSTMROS_LIB_C_ZOS
#   if !defined(BOOSTMROS_LIB_C_ZOS) && defined(__LIBREL__)
#       define BOOSTMROS_LIB_C_ZOS BOOSTMROS_PREDEF_MAKE_0X_VRRPPPP(__LIBREL__)
#   endif
#   if !defined(BOOSTMROS_LIB_C_ZOS) && defined(__TARGET_LIB__)
#       define BOOSTMROS_LIB_C_ZOS BOOSTMROS_PREDEF_MAKE_0X_VRRPPPP(__TARGET_LIB__)
#   endif
#   if !defined(BOOSTMROS_LIB_C_ZOS)
#       define BOOSTMROS_LIB_C_ZOS BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LIB_C_ZOS
#   define BOOSTMROS_LIB_C_ZOS_AVAILABLE
#endif

#define BOOSTMROS_LIB_C_ZOS_NAME "z/OS"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_C_ZOS,BOOSTMROS_LIB_C_ZOS_NAME)
