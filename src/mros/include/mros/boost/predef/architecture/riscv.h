/*
Copyright Andreas Schwab 2019
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_RISCV_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_RISCV_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_ARCH_RISCV`

http://en.wikipedia.org/wiki/RISC-V[RISC-V] architecture.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__riscv+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_ARCH_RISCV BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__riscv)
#   undef BOOSTMROS_ARCH_RISCV
#   define BOOSTMROS_ARCH_RISCV BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_RISCV
#   define BOOSTMROS_ARCH_RISCV_AVAILABLE
#endif

#define BOOSTMROS_ARCH_RISCV_NAME "RISC-V"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_RISCV,BOOSTMROS_ARCH_RISCV_NAME)
