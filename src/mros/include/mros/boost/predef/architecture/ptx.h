/*
Copyright Benjamin Worpitz 2018
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_PTX_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_PTX_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_PTX`

https://en.wikipedia.org/wiki/Parallel_Thread_Execution[PTX] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__CUDA_ARCH__+` | {predef_detection}

| `+__CUDA_ARCH__+` | V.R.0
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_PTX BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__CUDA_ARCH__)
#   undef BOOSTMROS_ARCH_PTX
#   define BOOSTMROS_ARCH_PTX BOOSTMROS_PREDEF_MAKE_10_VR0(__CUDA_ARCH__)
#endif

#if BOOSTMROS_ARCH_PTX
#   define BOOSTMROS_ARCH_PTX_AVAILABLE
#endif

#define BOOSTMROS_ARCH_PTX_NAME "PTX"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_PTX,BOOSTMROS_ARCH_PTX_NAME)
