
#ifndef BOOSTMROS_MPL_AUX_TEST_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_TEST_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/test/test_case.hpp>
#include <mros/boost/mpl/aux_/test/data.hpp>
#include <mros/boost/mpl/aux_/test/assert.hpp>
#include <mros/boost/detail/lightweight_test.hpp>

#include <mros/boost/type_traits/is_same.hpp>

int main()
{
    return mrosboost::report_errors();
}

using namespace mrosboost;
using namespace mpl;

#endif // BOOSTMROS_MPL_AUX_TEST_HPP_INCLUDED
