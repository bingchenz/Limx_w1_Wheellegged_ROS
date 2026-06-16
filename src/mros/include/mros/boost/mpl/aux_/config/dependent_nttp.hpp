
#ifndef BOOSTMROS_MPL_AUX_CONFIG_DEPENDENT_NTTP_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_CONFIG_DEPENDENT_NTTP_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

// GCC and EDG-based compilers incorrectly reject the following code:
//   template< typename T, T n > struct a;
//   template< typename T > struct b;
//   template< typename T, T n > struct b< a<T,n> > {};

#if    !defined(BOOSTMROS_MPL_CFG_NO_DEPENDENT_NONTYPE_PARAMETER_IN_PARTIAL_SPEC) \
    && !defined(BOOSTMROS_MPL_PREPROCESSING_MODE) \
    && (   BOOSTMROS_WORKAROUND(__EDG_VERSION__, BOOSTMROS_TESTED_AT(300)) \
        || BOOSTMROS_WORKAROUND(BOOSTMROS_MPL_CFG_GCC, BOOSTMROS_TESTED_AT(0x0302)) \
        )

#   define BOOSTMROS_MPL_CFG_NO_DEPENDENT_NONTYPE_PARAMETER_IN_PARTIAL_SPEC

#endif

#endif // BOOSTMROS_MPL_AUX_CONFIG_DEPENDENT_NTTP_HPP_INCLUDED
