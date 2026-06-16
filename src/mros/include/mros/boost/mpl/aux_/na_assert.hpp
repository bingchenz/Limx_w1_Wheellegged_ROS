
#ifndef BOOSTMROS_MPL_AUX_NA_ASSERT_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_NA_ASSERT_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if !BOOSTMROS_WORKAROUND(_MSC_FULL_VER, <= 140050601)    \
    && !BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 243)
#   include <mros/boost/mpl/assert.hpp>
#   define BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(x) \
    BOOSTMROS_MPL_ASSERT_NOT((mrosboost::mpl::is_na<type>)) \
/**/
#else
#   include <mros/boost/static_assert.hpp>
#   define BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(x) \
    BOOSTMROS_STATIC_ASSERT(!mrosboost::mpl::is_na<x>::value) \
/**/
#endif

#endif // BOOSTMROS_MPL_AUX_NA_ASSERT_HPP_INCLUDED
