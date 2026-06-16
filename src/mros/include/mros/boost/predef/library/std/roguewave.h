/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_ROGUEWAVE_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_ROGUEWAVE_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_RW`

http://stdcxx.apache.org/[Roguewave] Standard {CPP} library.
If available version number as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__STD_RWCOMPILER_H__+` | {predef_detection}
| `+_RWSTD_VER+` | {predef_detection}

| `+_RWSTD_VER+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_RW BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__STD_RWCOMPILER_H__) || defined(_RWSTD_VER)
#   undef BOOSTMROS_LIB_STD_RW
#   if defined(_RWSTD_VER)
#       if _RWSTD_VER < 0x010000
#           define BOOSTMROS_LIB_STD_RW BOOSTMROS_PREDEF_MAKE_0X_VVRRP(_RWSTD_VER)
#       else
#           define BOOSTMROS_LIB_STD_RW BOOSTMROS_PREDEF_MAKE_0X_VVRRPP(_RWSTD_VER)
#       endif
#   else
#       define BOOSTMROS_LIB_STD_RW BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LIB_STD_RW
#   define BOOSTMROS_LIB_STD_RW_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_RW_NAME "Roguewave"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_RW,BOOSTMROS_LIB_STD_RW_NAME)
