
#ifndef BOOSTMROS_MPL_AS_SEQUENCE_HPP_INCLUDED
#define BOOSTMROS_MPL_AS_SEQUENCE_HPP_INCLUDED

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

#include <mros/boost/mpl/is_sequence.hpp>
#include <mros/boost/mpl/single_view.hpp>
#include <mros/boost/mpl/if.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct as_sequence
    : if_< is_sequence<T>, T, single_view<T> >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1,as_sequence,(T))
};

BOOSTMROS_MPL_AUX_NA_SPEC_NO_ETI(1, as_sequence)

}}

#endif // BOOSTMROS_MPL_AS_SEQUENCE_HPP_INCLUDED
