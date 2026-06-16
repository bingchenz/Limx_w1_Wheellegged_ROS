/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_COMPAQ_H
#define BOOSTMROS_PREDEF_COMPILER_COMPAQ_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_DEC`

http://www.openvms.compaq.com/openvms/brochures/deccplus/[Compaq C/{CPP}] compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__DECCXX+` | {predef_detection}
| `+__DECC+` | {predef_detection}

| `+__DECCXX_VER+` | V.R.P
| `+__DECC_VER+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_DEC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__DECC) || defined(__DECCXX)
#   if !defined(BOOSTMROS_COMP_DEC_DETECTION) && defined(__DECCXX_VER)
#       define BOOSTMROS_COMP_DEC_DETECTION BOOSTMROS_PREDEF_MAKE_10_VVRR0PP00(__DECCXX_VER)
#   endif
#   if !defined(BOOSTMROS_COMP_DEC_DETECTION) && defined(__DECC_VER)
#       define BOOSTMROS_COMP_DEC_DETECTION BOOSTMROS_PREDEF_MAKE_10_VVRR0PP00(__DECC_VER)
#   endif
#   if !defined(BOOSTMROS_COMP_DEC_DETECTION)
#       define BOOSTMROS_COMP_DEC_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_DEC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_DEC_EMULATED BOOSTMROS_COMP_DEC_DETECTION
#   else
#       undef BOOSTMROS_COMP_DEC
#       define BOOSTMROS_COMP_DEC BOOSTMROS_COMP_DEC_DETECTION
#   endif
#   define BOOSTMROS_COMP_DEC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_DEC_NAME "Compaq C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DEC,BOOSTMROS_COMP_DEC_NAME)

#ifdef BOOSTMROS_COMP_DEC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_DEC_EMULATED,BOOSTMROS_COMP_DEC_NAME)
#endif
