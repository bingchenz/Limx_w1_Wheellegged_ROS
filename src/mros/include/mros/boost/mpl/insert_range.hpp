
#ifndef BOOSTMROS_MPL_INSERT_RANGE_HPP_INCLUDED
#define BOOSTMROS_MPL_INSERT_RANGE_HPP_INCLUDED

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

#include <mros/boost/mpl/insert_range_fwd.hpp>
#include <mros/boost/mpl/sequence_tag.hpp>
#include <mros/boost/mpl/aux_/insert_range_impl.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(Pos)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(Range)
    >
struct insert_range
    : insert_range_impl< typename sequence_tag<Sequence>::type >
        ::template apply< Sequence,Pos,Range >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(3,insert_range,(Sequence,Pos,Range))
};

BOOSTMROS_MPL_AUX_NA_SPEC(3, insert_range)

}}

#endif // BOOSTMROS_MPL_INSERT_RANGE_HPP_INCLUDED
