
#ifndef BOOSTMROS_MPL_AUX_CONFIG_BIND_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_BIND_HPP_INCLUDED

// Copyright David Abrahams 2002
// Copyright Aleksey Gurtovoy 2002-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if    !defined(BOOSTMROS_MPL_CFG_NO_BIND_TEMPLATE) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && (   BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300) \
        || BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) \
        )

#   define BOOSTMROS_MPL_CFG_NO_BIND_TEMPLATE

#endif

//#define BOOSTMROS_MPL_CFG_NO_UNNAMED_PLACEHOLDER_SUPPORT

#endif // BOOSTMROS_MPL_AUX_CONFIG_BIND_HPP_INCLUDED
