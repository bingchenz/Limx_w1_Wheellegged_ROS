/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_HP_ACC_H
#define BOOSTMROS_PREDEF_COMPILER_HP_ACC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_HPACC`

HP a{CPP} compiler.
Version number available as major, minor, and patch.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__HP_aCC+` | {predef_detection}

| `+__HP_aCC+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_HPACC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__HP_aCC)
#   if !defined(BOOSTMROS_COMP_HPACC_DETECTION) && (__HP_aCC > 1)
#       define BOOSTMROS_COMP_HPACC_DETECTION BOOSTMROS_PREDEF_MAKE_10_VVRRPP(__HP_aCC)
#   endif
#   if !defined(BOOSTMROS_COMP_HPACC_DETECTION)
#       define BOOSTMROS_COMP_HPACC_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#ifdef BOOSTMROS_COMP_HPACC_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_HPACC_EMULATED BOOSTMROS_COMP_HPACC_DETECTION
#   else
#       undef BOOSTMROS_COMP_HPACC
#       define BOOSTMROS_COMP_HPACC BOOSTMROS_COMP_HPACC_DETECTION
#   endif
#   define BOOSTMROS_COMP_HPACC_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_HPACC_NAME "HP aC++"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_HPACC,BOOSTMROS_COMP_HPACC_NAME)

#ifdef BOOSTMROS_COMP_HPACC_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_HPACC_EMULATED,BOOSTMROS_COMP_HPACC_NAME)
#endif
