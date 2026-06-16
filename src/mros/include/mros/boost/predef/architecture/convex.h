/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_CONVEX_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_CONVEX_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_CONVEX`

http://en.wikipedia.org/wiki/Convex_Computer[Convex Computer] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__convex__+` | {predef_detection}

| `+__convex_c1__+` | 1.0.0
| `+__convex_c2__+` | 2.0.0
| `+__convex_c32__+` | 3.2.0
| `+__convex_c34__+` | 3.4.0
| `+__convex_c38__+` | 3.8.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__convex__)
#   undef BOOSTMROS_ARCH_CONVEX
#   if !defined(BOOSTMROS_ARCH_CONVEX) && defined(__convex_c1__)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER(1,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_CONVEX) && defined(__convex_c2__)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER(2,0,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_CONVEX) && defined(__convex_c32__)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER(3,2,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_CONVEX) && defined(__convex_c34__)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER(3,4,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_CONVEX) && defined(__convex_c38__)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER(3,8,0)
#   endif
#   if !defined(BOOSTMROS_ARCH_CONVEX)
#       define BOOSTMROS_ARCH_CONVEX BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_ARCH_CONVEX
#   define BOOSTMROS_ARCH_CONVEX_AVAILABLE
#endif

#define BOOSTMROS_ARCH_CONVEX_NAME "Convex Computer"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_CONVEX,BOOSTMROS_ARCH_CONVEX_NAME)
