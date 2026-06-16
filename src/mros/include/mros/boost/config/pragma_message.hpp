#ifndef BOOSTMROS_CONFIG_PRAGMA_MESSAGE_HPP_INCLUDED
#define BOOSTMROS_CONFIG_PRAGMA_MESSAGE_HPP_INCLUDED

//  Copyright 2017 Peter Dimov.
//
//  Distributed under the Boost Software License, Version 1.0.
//
//  See accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt
//
//  BOOSTMROS_PRAGMA_MESSAGE("message")
//
//  Expands to the equivalent of #pragma message("message")
//
//  Note that this header is C compatible.

#include <mros/boost/config/helper_macros.hpp>

#if defined(BOOSTMROS_DISABLE_PRAGMA_MESSAGE)
# define BOOSTMROS_PRAGMA_MESSAGE(x)
#elif defined(__INTEL_COMPILER)
# define BOOSTMROS_PRAGMA_MESSAGE(x) __pragma(message(__FILE__ "(" BOOSTMROS_STRINGIZE(__LINE__) "): note: " x))
#elif defined(__GNUC__)
# define BOOSTMROS_PRAGMA_MESSAGE(x) _Pragma(BOOSTMROS_STRINGIZE(message(x)))
#elif defined(_MSC_VER)
# define BOOSTMROS_PRAGMA_MESSAGE(x) __pragma(message(__FILE__ "(" BOOSTMROS_STRINGIZE(__LINE__) "): note: " x))
#else
# define BOOSTMROS_PRAGMA_MESSAGE(x)
#endif

#endif // BOOSTMROS_CONFIG_PRAGMA_MESSAGE_HPP_INCLUDED
