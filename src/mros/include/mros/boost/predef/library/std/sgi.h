/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_SGI_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_SGI_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_SGI`

http://www.sgi.com/tech/stl/[SGI] Standard {CPP} library.
If available version number as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__STL_CONFIG_H+` | {predef_detection}

| `+__SGI_STL+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_SGI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__STL_CONFIG_H)
#   undef BOOSTMROS_LIB_STD_SGI
#   if defined(__SGI_STL)
#       define BOOSTMROS_LIB_STD_SGI BOOSTMROS_PREDEF_MAKE_0X_VRP(__SGI_STL)
#   else
#       define BOOSTMROS_LIB_STD_SGI BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LIB_STD_SGI
#   define BOOSTMROS_LIB_STD_SGI_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_SGI_NAME "SGI"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_SGI,BOOSTMROS_LIB_STD_SGI_NAME)
