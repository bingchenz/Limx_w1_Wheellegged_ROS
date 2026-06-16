#ifndef DATE_TIME_LOCALE_CONFIG_HPP___
#define DATE_TIME_LOCALE_CONFIG_HPP___

/* Copyright (c) 2002-2020 CrystalClear Software, Inc.
 * Use, modification and distribution is subject to the
 * Boost Software License, Version 1.0. (See accompanying
 * file LICENSE_1_0.txt or http://www.boost.org/LICENSE_1_0.txt)
 * Author: Jeff Garland
 * $Date$
 */

// This file configures whether the library will support locales and hence
// iostream based i/o.  Even if a compiler has some support for locales,
// any failure to be compatible gets the compiler on the exclusion list.
//
// At the moment this is defined for MSVC 6 and any compiler that
// defines BOOSTMROS_NO_STD_LOCALE (gcc 2.95.x)

#include "mros/boost/config.hpp" //sets BOOSTMROS_NO_STD_LOCALE
#include "mros/boost/config/workaround.hpp"

//This file basically becomes a noop if locales are not properly supported
#if (defined(BOOSTMROS_NO_STD_LOCALE)  \
 || (BOOSTMROS_WORKAROUND( BOOSTMROS_MSVC, < 1300)) \
 || (BOOSTMROS_WORKAROUND( __BORLANDC__, BOOSTMROS_TESTED_AT( 0x581 )) ) \
 || (BOOSTMROS_WORKAROUND( BOOSTMROS_XLCPP_ZOS, BOOSTMROS_TESTED_AT( 0x42010000 )) ) /* <cctype> "shadows" the locale enabled overloads from <locale> */ \
 )
#define BOOSTMROS_DATE_TIME_NO_LOCALE
#endif


#endif

