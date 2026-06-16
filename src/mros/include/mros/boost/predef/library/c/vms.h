/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_C_VMS_H
#define BOOSTMROS_PREDEF_LIBRARY_C_VMS_H

#include <mros/boost/predef/library/c/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_C_VMS`

VMS libc Standard C library.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__CRTL_VER+` | {predef_detection}

| `+__CRTL_VER+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_C_VMS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__CRTL_VER)
#   undef BOOSTMROS_LIB_C_VMS
#   define BOOSTMROS_LIB_C_VMS BOOSTMROS_PREDEF_MAKE_10_VVRR0PP00(__CRTL_VER)
#endif

#if BOOSTMROS_LIB_C_VMS
#   define BOOSTMROS_LIB_C_VMS_AVAILABLE
#endif

#define BOOSTMROS_LIB_C_VMS_NAME "VMS"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_C_VMS,BOOSTMROS_LIB_C_VMS_NAME)
