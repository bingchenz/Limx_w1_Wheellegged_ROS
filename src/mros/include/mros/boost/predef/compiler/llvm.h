/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_COMPILER_LLVM_H
#define BOOSTMROS_PREDEF_COMPILER_LLVM_H

/* Other compilers that emulate this one need to be detected first. */

#include <mros/boost/predef/compiler/clang.h>

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_COMP_LLVM`

http://en.wikipedia.org/wiki/LLVM[LLVM] compiler.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__llvm__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_COMP_LLVM BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__llvm__)
#   define BOOSTMROS_COMP_LLVM_DETECTION BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#ifdef BOOSTMROS_COMP_LLVM_DETECTION
#   if defined(BOOSTMROS_PREDEF_DETAIL_COMP_DETECTED)
#       define BOOSTMROS_COMP_LLVM_EMULATED BOOSTMROS_COMP_LLVM_DETECTION
#   else
#       undef BOOSTMROS_COMP_LLVM
#       define BOOSTMROS_COMP_LLVM BOOSTMROS_COMP_LLVM_DETECTION
#   endif
#   define BOOSTMROS_COMP_LLVM_AVAILABLE
#   include <mros/boost/predef/detail/comp_detected.h>
#endif

#define BOOSTMROS_COMP_LLVM_NAME "LLVM"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_LLVM,BOOSTMROS_COMP_LLVM_NAME)

#ifdef BOOSTMROS_COMP_LLVM_EMULATED
#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_COMP_LLVM_EMULATED,BOOSTMROS_COMP_LLVM_NAME)
#endif
