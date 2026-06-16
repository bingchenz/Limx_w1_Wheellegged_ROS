/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_GCC_XML_H
#define BOOSTMROS_PREDEF_COMPILER_GCC_XML_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_GCCXML`

http://www.gccxml.org/[GCC XML] compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__GCCXML__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_GCCXML BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__GCCXML__)
#   define BOOSTMROS_COMP_GCCXML_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#ifdef BOOSTMROS_COMP_GCCXML_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_GCCXML_EMULATED BOOSTMROS_COMP_GCCXML_DETECTION
#   else
#       undef BOOSTMROS_COMP_GCCXML
#       define BOOSTMROS_COMP_GCCXML BOOSTMROS_COMP_GCCXML_DETECTION
#   endif
#   define BOOSTMROS_COMP_GCCXML_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_GCCXML_NAME "GCC XML"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GCCXML,BOOSTMROS_COMP_GCCXML_NAME)

#ifdef BOOSTMROS_COMP_GCCXML_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_GCCXML_EMULATED,BOOSTMROS_COMP_GCCXML_NAME)
#endif
