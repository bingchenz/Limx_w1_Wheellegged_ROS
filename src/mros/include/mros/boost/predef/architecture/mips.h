/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_MIPS_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_MIPS_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_MIPS`

http://en.wikipedia.org/wiki/MIPS_architecture[MIPS] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__mips__+` | {predef_detection}
| `+__mips+` | {predef_detection}
| `+__MIPS__+` | {predef_detection}

| `+__mips+` | V.0.0
| `+_MIPS_ISA_MIPS1+` | 1.0.0
| `+_R3000+` | 1.0.0
| `+_MIPS_ISA_MIPS2+` | 2.0.0
| `+__MIPS_ISA2__+` | 2.0.0
| `+_R4000+` | 2.0.0
| `+_MIPS_ISA_MIPS3+` | 3.0.0
| `+__MIPS_ISA3__+` | 3.0.0
| `+_MIPS_ISA_MIPS4+` | 4.0.0
| `+__MIPS_ISA4__+` | 4.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__mips__) || defined(__mips) || \
    defined(__MIPS__)
#   undef BOOSTMROS_ARCH_MIPS
#   if !defined(BOOSTMROS_ARCH_MIPS) && (defined(__mips))
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER(__mips,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_MIPS) && (defined(_MIPS_ISA_MIPS1) || defined(_R3000))
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER(1,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_MIPS) && (defined(_MIPS_ISA_MIPS2) || defined(__MIPS_ISA2__) || defined(_R4000))
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER(2,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_MIPS) && (defined(_MIPS_ISA_MIPS3) || defined(__MIPS_ISA3__))
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER(3,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_MIPS) && (defined(_MIPS_ISA_MIPS4) || defined(__MIPS_ISA4__))
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER(4,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_MIPS)
#       define BOOSTMROS_ARCH_MIPS BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_ARCH_MIPS
#   define BOOSTMROS_ARCH_MIPS_AVAILABLE
#endif

#define BOOSTMROS_ARCH_MIPS_NAME "MIPS"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_MIPS,BOOSTMROS_ARCH_MIPS_NAME)
