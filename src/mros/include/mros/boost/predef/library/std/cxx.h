/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_CXX_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_CXX_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_CXX`

http://libcxx.llvm.org/[libc++] {CPP} Standard Library.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+_LIBCPP_VERSION+` | {predef_detection}

| `+_LIBCPP_VERSION+` | V.0.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_CXX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(_LIBCPP_VERSION)
#   undef BOOSTMROS_LIB_STD_CXX
#   define BOOSTMROS_LIB_STD_CXX BOOSTMROS_PREDEF_MAKE_10_VPPP(_LIBCPP_VERSION)
#endif

#if BOOSTMROS_LIB_STD_CXX
#   define BOOSTMROS_LIB_STD_CXX_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_CXX_NAME "libc++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_CXX,BOOSTMROS_LIB_STD_CXX_NAME)
