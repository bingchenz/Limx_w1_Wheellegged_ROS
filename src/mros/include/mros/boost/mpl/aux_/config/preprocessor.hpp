
#ifndef BOOSTMROS_MPL_AUX_CONFIG_PREPROCESSOR_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_PREPROCESSOR_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if !defined(BOOSTMROS_MPL_CFG_BROKEN_PP_MACRO_EXPANSION) \
    && (   BOOSTMROS_WORKAROUND(__MWERKS__, <= 0x3003) \
        || BOOSTMROS_WORKAROUND(__BORLANDC__, < 0x582) \
        || BOOSTMROS_WORKAROUND(__IBMCPP__, BOOSTMROS_TESTED_AT(502)) \
        )

#   define BOOSTMROS_MPL_CFG_BROKEN_PP_MACRO_EXPANSION

#endif

#if !defined(BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES)
#   define BOOSTMROS_MPL_CFG_NO_OWN_PP_PRIMITIVES
#endif

#if !defined(BOOSTMROS_NEEDS_TOKEN_PASTING_OP_FOR_TOKENS_JUXTAPOSING) \
    && BOOSTMROS_WORKAROUND(__DMC__, BOOSTMROS_TESTED_AT(0x840))
#   define BOOSTMROS_NEEDS_TOKEN_PASTING_OP_FOR_TOKENS_JUXTAPOSING
#endif


#endif // BOOSTMROS_MPL_AUX_CONFIG_PREPROCESSOR_HPP_INCLUDED
