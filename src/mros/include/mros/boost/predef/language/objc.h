/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LANGUAGE_OBJC_H
#define BOOSTMROS_PREDEF_LANGUAGE_OBJC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LANG_OBJC`

http://en.wikipedia.org/wiki/Objective-C[Objective-C] language.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__OBJC__+` | {predef_detection}
|===
*/ // end::reference[]

#define BOOSTMROS_LANG_OBJC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__OBJC__)
#   undef BOOSTMROS_LANG_OBJC
#   define BOOSTMROS_LANG_OBJC BOOSTMROS_VERSION_NUMBER_AVAILABLE
#endif

#if BOOSTMROS_LANG_OBJC
#   define BOOSTMROS_LANG_OBJC_AVAILABLE
#endif

#define BOOSTMROS_LANG_OBJC_NAME "Objective-C"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LANG_OBJC,BOOSTMROS_LANG_OBJC_NAME)
