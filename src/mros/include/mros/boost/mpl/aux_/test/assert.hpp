
#ifndef BOOSTMROS_MPL_AUX_TEST_ASSERT_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_TEST_ASSERT_HPP_INCLUDED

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

#include <mros/boost/mpl/assert.hpp>
#include <mros/boost/preprocessor/cat.hpp>

#define MPL_ASSERT(pred)                BOOSTMROS_MPL_ASSERT(pred)
#define MPL_ASSERT_NOT(pred)            BOOSTMROS_MPL_ASSERT_NOT(pred)
#define MPL_ASSERT_MSG(c, msg, types)   BOOSTMROS_MPL_ASSERT_MSG(c, msg, types)
#define MPL_ASSERT_RELATION(x, rel, y)  BOOSTMROS_MPL_ASSERT_RELATION(x, rel, y)

#define MPL_ASSERT_INSTANTIATION(x) \
    enum { BOOSTMROS_PP_CAT(instantiation_test, __LINE__) = sizeof( x ) } \
/**/

#endif // BOOSTMROS_MPL_AUX_TEST_ASSERT_HPP_INCLUDED
