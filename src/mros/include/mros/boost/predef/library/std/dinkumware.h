/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_DINKUMWARE_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_DINKUMWARE_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_DINKUMWARE`

http://en.wikipedia.org/wiki/Dinkumware[Dinkumware] Standard {CPP} Library.
If available version number as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+_YVALS+`, `+__IBMCPP__+` | {predef_detection}
| `+_CPPLIB_VER+` | {predef_detection}

| `+_CPPLIB_VER+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_DINKUMWARE BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if (defined(_YVALS) && !defined(__IBMCPP__)) || defined(_CPPLIB_VER)
#   undef BOOSTMROS_LIB_STD_DINKUMWARE
#   if defined(_CPPLIB_VER)
#       define BOOSTMROS_LIB_STD_DINKUMWARE BOOSTMROS_PREDEF_MAKE_10_VVRR(_CPPLIB_VER)
#   else
#       define BOOSTMROS_LIB_STD_DINKUMWARE BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LIB_STD_DINKUMWARE
#   define BOOSTMROS_LIB_STD_DINKUMWARE_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_DINKUMWARE_NAME "Dinkumware"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_DINKUMWARE,BOOSTMROS_LIB_STD_DINKUMWARE_NAME)
