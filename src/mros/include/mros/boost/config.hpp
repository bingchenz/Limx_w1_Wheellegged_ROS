//  Boost config.hpp configuration header file  ------------------------------//

//  (C) Copyright John Maddock 2002.
//  Use, modification and distribution are subject to the 
//  Boost Software License, Version 1.0. (See accompanying file 
//  LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)

//  See http://www.boost.org/libs/config for most recent version.

//  Boost config.hpp policy and rationale documentation has been moved to
//  http://www.boost.org/libs/config
//
//  CAUTION: This file is intended to be completely stable -
//           DO NOT MODIFY THIS FILE!
//

#ifndef BOOSTMROS_CONFIG_HPP
#define BOOSTMROS_CONFIG_HPP

// if we don't have a user config, then use the default location:
#if !defined(BOOSTMROS_USER_CONFIG) && !defined(BOOSTMROS_NO_USER_CONFIG)
#  define BOOSTMROS_USER_CONFIG <mros/boost/config/user.hpp>
#if 0
// For dependency trackers:
#  include <mros/boost/config/user.hpp>
#endif
#endif
// include it first:
#ifdef BOOSTMROS_USER_CONFIG
#  include BOOSTMROS_USER_CONFIG
#endif

// if we don't have a compiler config set, try and find one:
#if !defined(BOOSTMROS_COMPILER_CONFIG) && !defined(BOOSTMROS_NO_COMPILER_CONFIG) && !defined(BOOSTMROS_NO_CONFIG)
#  include <mros/boost/config/detail/select_compiler_config.hpp>
#endif
// if we have a compiler config, include it now:
#ifdef BOOSTMROS_COMPILER_CONFIG
#  include BOOSTMROS_COMPILER_CONFIG
#endif

// if we don't have a std library config set, try and find one:
#if !defined(BOOSTMROS_STDLIB_CONFIG) && !defined(BOOSTMROS_NO_STDLIB_CONFIG) && !defined(BOOSTMROS_NO_CONFIG) && defined(__cplusplus)
#  include <mros/boost/config/detail/select_stdlib_config.hpp>
#endif
// if we have a std library config, include it now:
#ifdef BOOSTMROS_STDLIB_CONFIG
#  include BOOSTMROS_STDLIB_CONFIG
#endif

// if we don't have a platform config set, try and find one:
#if !defined(BOOSTMROS_PLATFORM_CONFIG) && !defined(BOOSTMROS_NO_PLATFORM_CONFIG) && !defined(BOOSTMROS_NO_CONFIG)
#  include <mros/boost/config/detail/select_platform_config.hpp>
#endif
// if we have a platform config, include it now:
#ifdef BOOSTMROS_PLATFORM_CONFIG
#  include BOOSTMROS_PLATFORM_CONFIG
#endif

// get config suffix code:
#include <mros/boost/config/detail/suffix.hpp>

#ifdef BOOSTMROS_HAS_PRAGMA_ONCE
#pragma once
#endif

#endif  // BOOSTMROS_CONFIG_HPP
