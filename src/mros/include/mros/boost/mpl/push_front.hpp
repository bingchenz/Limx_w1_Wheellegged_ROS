
#ifndef BOOSTMROS_MPL_PUSH_FRONT_HPP_INCLUDED
#define BOOSTMROS_MPL_PUSH_FRONT_HPP_INCLUDED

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

#include <mros/boost/mpl/push_front_fwd.hpp>
#include <mros/boost/mpl/aux_/push_front_impl.hpp>
#include <mros/boost/mpl/sequence_tag.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct push_front
    : push_front_impl< typename sequence_tag<Sequence>::type >
        ::template apply< Sequence,T >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(2,push_front,(Sequence,T))
};


template< 
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    >
struct has_push_front
    : has_push_front_impl< typename sequence_tag<Sequence>::type >
        ::template apply< Sequence >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,has_push_front,(Sequence))
};

BOOSTMROS_MPL_AUX_NA_SPEC(2, push_front)
BOOSTMROS_MPL_AUX_NA_SPEC(1, has_push_front)

}}

#endif // BOOSTMROS_MPL_PUSH_FRONT_HPP_INCLUDED
