/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LIBRARY_STD_STLPORT_H
#define BOOSTMROS_PREDEF_LIBRARY_STD_STLPORT_H

#include <mros/boost/predef/library/std/_prefix.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LIB_STD_STLPORT`

http://sourceforge.net/projects/stlport/[STLport Standard {CPP}] library.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__SGI_STL_PORT+` | {predef_detection}
| `+_STLPORT_VERSION+` | {predef_detection}

| `+_STLPORT_MAJOR+`, `+_STLPORT_MINOR+`, `+_STLPORT_PATCHLEVEL+` | V.R.P
| `+_STLPORT_VERSION+` | V.R.P
| `+__SGI_STL_PORT+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LIB_STD_STLPORT BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__SGI_STL_PORT) || defined(_STLPORT_VERSION)
#   undef BOOSTMROS_LIB_STD_STLPORT
#   if !defined(BOOSTMROS_LIB_STD_STLPORT) && defined(_STLPORT_MAJOR)
#       define BOOSTMROS_LIB_STD_STLPORT \
            BOOSTMROS_VERSION_NUMBER(_STLPORT_MAJOR,_STLPORT_MINOR,_STLPORT_PATCHLEVEL)
#   endif
#   if !defined(BOOSTMROS_LIB_STD_STLPORT) && defined(_STLPORT_VERSION)
#       define BOOSTMROS_LIB_STD_STLPORT BOOSTMROS_PREDEF_MAKE_0X_VRP(_STLPORT_VERSION)
#   endif
#   if !defined(BOOSTMROS_LIB_STD_STLPORT)
#       define BOOSTMROS_LIB_STD_STLPORT BOOSTMROS_PREDEF_MAKE_0X_VRP(__SGI_STL_PORT)
#   endif
#endif

#if BOOSTMROS_LIB_STD_STLPORT
#   define BOOSTMROS_LIB_STD_STLPORT_AVAILABLE
#endif

#define BOOSTMROS_LIB_STD_STLPORT_NAME "STLport"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LIB_STD_STLPORT,BOOSTMROS_LIB_STD_STLPORT_NAME)
