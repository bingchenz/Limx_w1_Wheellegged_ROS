/////////////////////////////////////////////////////////////////////////////
//
// (C) Copyright Ion Gaztanaga  2006-2013
//
// Distributed under the Boost Software License, Version 1.0.
//    (See accompanying file LICENSE_1_0.txt or copy at
//          http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/intrusive for documentation.
//
/////////////////////////////////////////////////////////////////////////////

#ifndef BOOSTMROS_INTRUSIVE_DETAIL_ASSERT_HPP
#define BOOSTMROS_INTRUSIVE_DETAIL_ASSERT_HPP

#ifndef BOOSTMROS_CONFIG_HPP
#  include <mros/boost/config.hpp>
#endif

#if defined(BOOSTMROS_HAS_PRAGMA_ONCE)
#pragma once
#endif

#if !defined(BOOSTMROS_INTRUSIVE_INVARIANT_ASSERT)
   #include <mros/boost/assert.hpp>
   #define BOOSTMROS_INTRUSIVE_INVARIANT_ASSERT BOOSTMROS_ASSERT
#elif defined(BOOSTMROS_INTRUSIVE_INVARIANT_ASSERT_INCLUDE)
   #include BOOSTMROS_INTRUSIVE_INVARIANT_ASSERT_INCLUDE
#endif

#if !defined(BOOSTMROS_INTRUSIVE_SAFE_HOOK_DEFAULT_ASSERT)
   #include <mros/boost/assert.hpp>
   #define BOOSTMROS_INTRUSIVE_SAFE_HOOK_DEFAULT_ASSERT BOOSTMROS_ASSERT
#elif defined(BOOSTMROS_INTRUSIVE_SAFE_HOOK_DEFAULT_ASSERT_INCLUDE)
   #include BOOSTMROS_INTRUSIVE_SAFE_HOOK_DEFAULT_ASSERT_INCLUDE
#endif

#if !defined(BOOSTMROS_INTRUSIVE_SAFE_HOOK_DESTRUCTOR_ASSERT)
   #include <mros/boost/assert.hpp>
   #define BOOSTMROS_INTRUSIVE_SAFE_HOOK_DESTRUCTOR_ASSERT BOOSTMROS_ASSERT
#elif defined(BOOSTMROS_INTRUSIVE_SAFE_HOOK_DESTRUCTOR_ASSERT_INCLUDE)
   #include BOOSTMROS_INTRUSIVE_SAFE_HOOK_DESTRUCTOR_ASSERT_INCLUDE
#endif

#endif //BOOSTMROS_INTRUSIVE_DETAIL_ASSERT_HPP
