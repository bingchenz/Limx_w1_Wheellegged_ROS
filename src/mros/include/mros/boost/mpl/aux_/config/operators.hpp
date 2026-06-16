
#ifndef BOOSTMROS_MPL_AUX_CONFIG_OPERATORS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_OPERATORS_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if !defined(BOOSTMROS_MPL_CFG_USE_OPERATORS_OVERLOADING) \
    && ( BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300) \
        || BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) \
        || BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 245) \
        || BOOSTMROS_WORKAROUND(BOOSTMROS_MPL_CFG_GCC, <= 0x0295) \
        || BOOSTMROS_WORKAROUND(__IBMCPP__, BOOSTMROS_TESTED_AT(600)) \
        || BOOSTMROS_WORKAROUND(__NVCC__, BOOSTMROS_TESTED_AT(1)) \
        )

#   define BOOSTMROS_MPL_CFG_USE_OPERATORS_OVERLOADING

#endif

#endif // BOOSTMROS_MPL_AUX_CONFIG_OPERATORS_HPP_INCLUDED
