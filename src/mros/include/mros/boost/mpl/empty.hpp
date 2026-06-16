
#ifndef BOOSTMROS_MPL_EMPTY_HPP_INCLUDED
#define BOOSTMROS_MPL_EMPTY_HPP_INCLUDED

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

#include <mros/boost/mpl/empty_fwd.hpp>
#include <mros/boost/mpl/sequence_tag.hpp>
#include <mros/boost/mpl/aux_/empty_impl.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    >
struct empty
    : empty_impl< typename sequence_tag<Sequence>::type >
        ::template apply< Sequence >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,empty,(Sequence))
};

BOOSTMROS_MPL_AUX_NA_SPEC(1, empty)

}}

#endif // BOOSTMROS_MPL_EMPTY_HPP_INCLUDED
