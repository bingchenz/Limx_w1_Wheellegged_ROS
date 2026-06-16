
#ifndef BOOSTMROS_MPL_AUX_CONFIG_HAS_APPLY_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_HAS_APPLY_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/has_xxx.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if !defined(BOOSTMROS_MPL_CFG_NO_HAS_APPLY) \
    && (   defined(BOOSTMROS_MPL_CFG_NO_HAS_XXX) \
        || BOOSTMROS_WORKAROUND(__EDG_VERSION__, < 300) \
        || BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300) \
        || BOOSTMROS_WORKAROUND(__MWERKS__, BOOSTMROS_TESTED_AT(0x3202)) \
        )

#   define BOOSTMROS_MPL_CFG_NO_HAS_APPLY

#endif

#endif // BOOSTMROS_MPL_AUX_CONFIG_HAS_APPLY_HPP_INCLUDED
