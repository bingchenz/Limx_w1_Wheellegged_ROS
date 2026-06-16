/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_STDCPP3_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_STDCPP3_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_GNU`

http://gcc.gnu.org/libstdc++/[GNU libstdc++] Standard {CPP} library.
Version number available as year (from 1970), month, and day.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__GLIBCXX__+` | {predef_detection}
| `+__GLIBCPP__+` | {predef_detection}

| `+__GLIBCXX__+` | V.R.P
| `+__GLIBCPP__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_GNU BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__GLIBCPP__) || defined(__GLIBCXX__)
#   undef BOOSTMROS_LIB_STD_GNU
#   if defined(__GLIBCXX__)
#       define BOOSTMROS_LIB_STD_GNU BOOSTMROS_PREDEF_MAKE_YYYYMMDD(__GLIBCXX__)
#   else
#       define BOOSTMROS_LIB_STD_GNU BOOSTMROS_PREDEF_MAKE_YYYYMMDD(__GLIBCPP__)
#   endif
#endif

#if BOOSTMROS_LIB_STD_GNU
#   define BOOSTMROS_LIB_STD_GNU_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_GNU_NAME "GNU"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_GNU,BOOSTMROS_LIB_STD_GNU_NAME)
