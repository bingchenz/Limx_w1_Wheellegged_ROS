/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_PGI_H
#define BOOSTMROS_PREDEF_COMPILER_PGI_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_PGI`

http://en.wikipedia.org/wiki/The_Portland_Group[Portland Group C/{CPP}] compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__PGI+` | {predef_detection}

| `+__PGIC__+`, `+__PGIC_MINOR__+`, `+__PGIC_PATCHLEVEL__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_PGI BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__PGI)
#   if !defined(BOOSTMROS_COMP_PGI_DETECTION) && (defined(__PGIC__) && defined(__PGIC_MINOR__) && defined(__PGIC_PATCHLEVEL__))
#       define BOOSTMROS_COMP_PGI_DETECTION BOOSTMROS_VERSION_NUMBER(__PGIC__,__PGIC_MINOR__,__PGIC_PATCHLEVEL__)
#   endif
#   if !defined(BOOSTMROS_COMP_PGI_DETECTION)
#       define BOOSTMROS_COMP_PGI_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_PGI_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_PGI_EMULATED BOOSTMROS_COMP_PGI_DETECTION
#   else
#       undef BOOSTMROS_COMP_PGI
#       define BOOSTMROS_COMP_PGI BOOSTMROS_COMP_PGI_DETECTION
#   endif
#   define BOOSTMROS_COMP_PGI_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_PGI_NAME "Portland Group C/C++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PGI,BOOSTMROS_COMP_PGI_NAME)

#ifdef BOOSTMROS_COMP_PGI_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_PGI_EMULATED,BOOSTMROS_COMP_PGI_NAME)
#endif
