/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_ALPHA_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_ALPHA_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_ALPHA`

http://en.wikipedia.org/wiki/DEC_Alpha[DEC Alpha] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}
| `+__alpha__+` | {predef_detection}
| `+__alpha+` | {predef_detection}
| `+_M_ALPHA+` | {predef_detection}

| `+__alpha_ev4__+` | 4.0.0
| `+__alpha_ev5__+` | 5.0.0
| `+__alpha_ev6__+` | 6.0.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_ALPHA BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__alpha__) || defined(__alpha) || \
    defined(_M_ALPHA)
#   undef BOOSTMROS_ARCH_ALPHA
#   if !defined(BOOSTMROS_ARCH_ALPHA) && defined(__alpha_ev4__)
#       define BOOSTMROS_ARCH_ALPHA BOOSTMROS_VERSION_NUMBER(4,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_ALPHA) && defined(__alpha_ev5__)
#       define BOOSTMROS_ARCH_ALPHA BOOSTMROS_VERSION_NUMBER(5,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_ALPHA) && defined(__alpha_ev6__)
#       define BOOSTMROS_ARCH_ALPHA BOOSTMROS_VERSION_NUMBER(6,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_ALPHA)
#       define BOOSTMROS_ARCH_ALPHA BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_ARCH_ALPHA
#   define BOOSTMROS_ARCH_ALPHA_AVAILABLE
#endif

#define BOOSTMROS_ARCH_ALPHA_NAME "DEC Alpha"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_ALPHA,BOOSTMROS_ARCH_ALPHA_NAME)
