/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_MODENA_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_MODENA_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_MSIPL`

http://modena.us/[Modena Software Lib++] Standard {CPP} Library.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `MSIPL_COMPILE_H` | {predef_detection}
| `+__MSIPL_COMPILE_H+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_MSIPL BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(MSIPL_COMPILE_H) || defined(__MSIPL_COMPILE_H)
#   undef BOOSTMROS_LIB_STD_MSIPL
#   define BOOSTMROS_LIB_STD_MSIPL BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_LIB_STD_MSIPL
#   define BOOSTMROS_LIB_STD_MSIPL_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_MSIPL_NAME "Modena Software Lib++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_MSIPL,BOOSTMROS_LIB_STD_MSIPL_NAME)
