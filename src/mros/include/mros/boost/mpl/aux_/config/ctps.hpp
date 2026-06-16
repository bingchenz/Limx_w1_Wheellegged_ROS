
#ifndef BOOSTMROS_MPL_AUX_CONFIG_CTPS_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_CTPS_HPP_INCLUDED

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
#include <mros/boost/config.hpp>

#if    !defined(BOOSTMROS_MPL_CFG_NO_NONTYPE_TEMPLATE_PARTIAL_SPEC) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && BOOSTMROS_WORKAROUND(__BORLANDC__, < 0x582)

#   define BOOSTMROS_MPL_CFG_NO_NONTYPE_TEMPLATE_PARTIAL_SPEC

#endif

// BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION is defined in <mros/boost/config.hpp>

#endif // BOOSTMROS_MPL_AUX_CONFIG_CTPS_HPP_INCLUDED
