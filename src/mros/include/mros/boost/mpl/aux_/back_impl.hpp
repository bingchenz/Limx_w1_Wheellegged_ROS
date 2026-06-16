
#ifndef BOOSTMROS_MPL_AUX_BACK_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_BACK_IMPL_HPP_INCLUDED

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

#include <mros/boost/mpl/begin_end.hpp>
#include <mros/boost/mpl/next_prior.hpp>
#include <mros/boost/mpl/deref.hpp>
#include <mros/boost/mpl/aux_/traits_lambda_spec.hpp>

namespace mrosboost { namespace mpl {

// default implementation, requires at least bi-directional iterators;
// conrete sequences might override it by specializing either the 
// 'back_impl' or the primary 'back' template

template< typename Tag >
struct back_impl
{
    template< typename Sequence > struct apply
    {
        typedef typename end<Sequence>::type end_;
        typedef typename prior<end_>::type last_;
        typedef typename deref<last_>::type type;
    };
};

BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC(1, back_impl)

}}

#endif // BOOSTMROS_MPL_AUX_BACK_IMPL_HPP_INCLUDED
