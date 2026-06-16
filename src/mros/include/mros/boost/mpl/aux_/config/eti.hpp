
#ifndef BOOSTMROS_MPL_AUX_CONFIG_ETI_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_ETI_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2004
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

// flags for MSVC 6.5's so-called "early template instantiation bug"
#if    !defined(BOOSTMROS_MPL_CFG_MSVC_60_ETI_BUG) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)

#   define BOOSTMROS_MPL_CFG_MSVC_60_ETI_BUG

#endif

#if    !defined(BOOSTMROS_MPL_CFG_MSVC_70_ETI_BUG) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)

#   define BOOSTMROS_MPL_CFG_MSVC_70_ETI_BUG

#endif

#if    !defined(BOOSTMROS_MPL_CFG_MSVC_ETI_BUG) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && ( defined(BOOSTMROS_MPL_CFG_MSVC_60_ETI_BUG) \
        || defined(BOOSTMROS_MPL_CFG_MSVC_70_ETI_BUG) \
        )

#   define BOOSTMROS_MPL_CFG_MSVC_ETI_BUG

#endif

#endif // BOOSTMROS_MPL_AUX_CONFIG_ETI_HPP_INCLUDED
