/*
Copyright Benjamin Worpitz 2018
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LANGUAGE_CUDA_H
#define BOOSTMROS_PREDEF_LANGUAGE_CUDA_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LANG_CUDA`

https://en.wikipedia.org/wiki/CUDA[CUDA C/{CPP}] language.
If available, the version is detected as VV.RR.P.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__CUDACC__+` | {predef_detection}
| `+__CUDA__+` | {predef_detection}

| `CUDA_VERSION` | VV.RR.P
|===
*/ // end::reference[]

#define BOOSTMROS_LANG_CUDA BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__CUDACC__) || defined(__CUDA__)
#   undef BOOSTMROS_LANG_CUDA
#   include <cuda.h>
#   if defined(CUDA_VERSION)
#       define BOOSTMROS_LANG_CUDA BOOSTMROS_PREDEF_MAKE_10_VVRRP(CUDA_VERSION)
#   else
#       define BOOSTMROS_LANG_CUDA BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LANG_CUDA
#   define BOOSTMROS_LANG_CUDA_AVAILABLE
#endif

#define BOOSTMROS_LANG_CUDA_NAME "CUDA C/C++"


#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LANG_CUDA,BOOSTMROS_LANG_CUDA_NAME)
