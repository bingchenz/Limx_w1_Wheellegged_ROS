/*
Copyright Rene Rivera 2008-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#include <mros/boost/predef/architecture/x86/32.h>
#include <mros/boost/predef/architecture/x86/64.h>

#ifndef BOOSTMROS_PREDEF_ARCHITECTURE_X86_H
#define BOOSTMROS_PREDEF_ARCHITECTURE_X86_H

/* tag::reference[]
= `BOOSTMROS_ARCH_X86`

http://en.wikipedia.org/wiki/X86[Intel x86] architecture. This is
a category to indicate that either `BOOSTMROS_ARCH_X86_32` or
`BOOSTMROS_ARCH_X86_64` is detected.
*/ // end::reference[]

#define BOOSTMROS_ARCH_X86 BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if BOOSTMROS_ARCH_X86_32 || BOOSTMROS_ARCH_X86_64
#   undef BOOSTMROS_ARCH_X86
#   define BOOSTMROS_ARCH_X86 BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_ARCH_X86
#   define BOOSTMROS_ARCH_X86_AVAILABLE
#endif

#define BOOSTMROS_ARCH_X86_NAME "Intel x86"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_ARCH_X86,BOOSTMROS_ARCH_X86_NAME)
