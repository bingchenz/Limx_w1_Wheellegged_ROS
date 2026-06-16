/*
Copyright Charly Chevalier 2015
Copyright Joel Falcou 2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_HARDWARE_SIMD_PPC_H
#define BOOSTMROS_PREDEF_HARDWARE_SIMD_PPC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/hardware/simd/ppc/versions.h>

/* tag::reference[]
= `BOOSTMROS_HW_SIMD_PPC`

The SIMD extension for PowerPC (*if detected*).
Version number depends on the most recent detected extension.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__VECTOR4DOUBLE__+` | {predef_detection}

| `+__ALTIVEC__+` | {predef_detection}
| `+__VEC__+` | {predef_detection}

| `+__VSX__+` | {predef_detection}
|===

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__VECTOR4DOUBLE__+` | BOOSTMROS_HW_SIMD_PPC_QPX_VERSION

| `+__ALTIVEC__+` | BOOSTMROS_HW_SIMD_PPC_VMX_VERSION
| `+__VEC__+` | BOOSTMROS_HW_SIMD_PPC_VMX_VERSION

| `+__VSX__+` | BOOSTMROS_HW_SIMD_PPC_VSX_VERSION
|===

*/ // end::reference[]

#define BOOSTMROS_HW_SIMD_PPC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#undef BOOSTMROS_HW_SIMD_PPC
#if !defined(BOOSTMROS_HW_SIMD_PPC) && defined(__VECTOR4DOUBLE__)
#   define BOOSTMROS_HW_SIMD_PPC BOOSTMROS_HW_SIMD_PPC_QPX_VERSION
#endif
#if !defined(BOOSTMROS_HW_SIMD_PPC) && defined(__VSX__)
#   define BOOSTMROS_HW_SIMD_PPC BOOSTMROS_HW_SIMD_PPC_VSX_VERSION
#endif
#if !defined(BOOSTMROS_HW_SIMD_PPC) && (defined(__ALTIVEC__) || defined(__VEC__))
#   define BOOSTMROS_HW_SIMD_PPC BOOSTMROS_HW_SIMD_PPC_VMX_VERSION
#endif

#if !defined(BOOSTMROS_HW_SIMD_PPC)
#   define BOOSTMROS_HW_SIMD_PPC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE
#else
#   define BOOSTMROS_HW_SIMD_PPC_AVAILABLE
#endif

#define BOOSTMROS_HW_SIMD_PPC_NAME "PPC SIMD"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_HW_SIMD_PPC, BOOSTMROS_HW_SIMD_PPC_NAME)
