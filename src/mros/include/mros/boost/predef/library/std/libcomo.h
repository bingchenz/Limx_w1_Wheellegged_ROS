/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_LIBCOMO_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_LIBCOMO_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_COMO`

http://www.comeaucomputing.com/libcomo/[Comeau Computing] Standard {CPP} Library.
Version number available as major.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__LIBCOMO__+` | {predef_detection}

| `+__LIBCOMO_VERSION__+` | V.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_COMO BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__LIBCOMO__)
#   undef BOOSTMROS_LIB_STD_COMO
#   define BOOSTMROS_LIB_STD_COMO BOOSTMROS_VERSION_NUMBER(__LIBCOMO_VERSION__,0,0)
#endif

#if BOOSTMROS_LIB_STD_COMO
#   define BOOSTMROS_LIB_STD_COMO_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_COMO_NAME "Comeau Computing"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_COMO,BOOSTMROS_LIB_STD_COMO_NAME)
