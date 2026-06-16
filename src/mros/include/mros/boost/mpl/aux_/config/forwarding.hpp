
#ifndef BOOSTMROS_MPL_AUX_CONFIG_FORWARDING_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_FORWARDING_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if    !defined(BOOSTMROS_MPL_CFG_NO_NESTED_FORWARDING) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))

#   define BOOSTMROS_MPL_CFG_NO_NESTED_FORWARDING

#endif

#endif // BOOSTMROS_MPL_AUX_CONFIG_FORWARDING_HPP_INCLUDED
