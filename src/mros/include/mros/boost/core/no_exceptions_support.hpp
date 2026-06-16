#ifndef BOOSTMROS_CORE_NO_EXCEPTIONS_SUPPORT_HPP
#define BOOSTMROS_CORE_NO_EXCEPTIONS_SUPPORT_HPP

#if defined(_MSC_VER)
#  pragma once
#endif

//----------------------------------------------------------------------
// (C) Copyright 2004 Pavel Vozenilek.
// Use, modification and distribution is subject to the Boost Software
// License, Version 1.0. (See accompanying file LICENSE_1_0.txt
// or copy at http://www.boost.org/LICENSE_1_0.txt)
//
//
// This file contains helper macros used when exception support may be
// disabled (as indicated by macro BOOSTMROS_NO_EXCEPTIONS).
//
// Before picking up these macros you may consider using RAII techniques
// to deal with exceptions - their syntax can be always the same with 
// or without exception support enabled.
//----------------------------------------------------------------------

#include <mros/boost/config.hpp>
#include <mros/boost/config/workaround.hpp>

#if !(defined BOOSTMROS_NO_EXCEPTIONS)
#    define BOOSTMROS_TRY { try
#    define BOOSTMROS_CATCH(x) catch(x)
#    define BOOSTMROS_RETHROW throw;
#    define BOOSTMROS_CATCH_END }
#else
#    if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x564))
#        define BOOSTMROS_TRY { if ("")
#        define BOOSTMROS_CATCH(x) else if (!"")
#    elif !defined(BOOSTMROS_MSVC) || BOOSTMROS_MSVC >= 1900
#        define BOOSTMROS_TRY { if (true)
#        define BOOSTMROS_CATCH(x) else if (false)
#    else
         // warning C4127: conditional expression is constant
#        define BOOSTMROS_TRY { \
             __pragma(warning(push)) \
             __pragma(warning(disable: 4127)) \
             if (true) \
             __pragma(warning(pop))
#        define BOOSTMROS_CATCH(x) else \
             __pragma(warning(push)) \
             __pragma(warning(disable: 4127)) \
             if (false) \
             __pragma(warning(pop))
#    endif
#    define BOOSTMROS_RETHROW
#    define BOOSTMROS_CATCH_END }
#endif


#endif 
