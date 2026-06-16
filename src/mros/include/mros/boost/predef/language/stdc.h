/*
Copyright Rene Rivera 2011-2015
Distributed under the Boost Software License, Version 1.0.
(See accompanying file LICENSE_1_0.txt or copy at
http://www.boost.org/LICENSE_1_0.txt)
*/

#ifndef BOOSTMROS_PREDEF_LANGUAGE_STDC_H
#define BOOSTMROS_PREDEF_LANGUAGE_STDC_H

#include <mros/boost/predef/version_number.h>
#include <mros/boost/predef/make.h>

/* tag::reference[]
= `BOOSTMROS_LANG_STDC`

http://en.wikipedia.org/wiki/C_(programming_language)[Standard C] language.
If available, the year of the standard is detected as YYYY.MM.1 from the Epoc date.

[options="header"]
|===
| {predef_symbol} | {predef_version}

| `+__STDC__+` | {predef_detection}

| `+__STDC_VERSION__+` | V.R.P
|===
*/ // end::reference[]

#define BOOSTMROS_LANG_STDC BOOSTMROS_VERSION_NUMBER_NOT_AVAILABLE

#if defined(__STDC__)
#   undef BOOSTMROS_LANG_STDC
#   if defined(__STDC_VERSION__)
#       if (__STDC_VERSION__ > 100)
#           define BOOSTMROS_LANG_STDC BOOSTMROS_PREDEF_MAKE_YYYYMM(__STDC_VERSION__)
#       else
#           define BOOSTMROS_LANG_STDC BOOSTMROS_VERSION_NUMBER_AVAILABLE
#       endif
#   else
#       define BOOSTMROS_LANG_STDC BOOSTMROS_VERSION_NUMBER_AVAILABLE
#   endif
#endif

#if BOOSTMROS_LANG_STDC
#   define BOOSTMROS_LANG_STDC_AVAILABLE
#endif

#define BOOSTMROS_LANG_STDC_NAME "Standard C"

#endif

#include <mros/boost/predef/detail/test.h>
BOOSTMROS_PREDEF_DECLARE_TEST(BOOSTMROS_LANG_STDC,BOOSTMROS_LANG_STDC_NAME)
