
#ifndef BOOSTMROS_MPL_AUX_COUNT_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_COUNT_IMPL_HPP_INCLUDED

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

#include <mros/boost/mpl/count_fwd.hpp>
#include <mros/boost/mpl/count_if.hpp>
#include <mros/boost/mpl/same_as.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>
#include <mros/boost/mpl/aux_/traits_lambda_spec.hpp>

namespace mrosboost { namespace mpl {

template< typename Tag > struct count_impl
{
    template< typename Sequence, typename T > struct apply
#if BOOSTMROS_WORKAROUND(__BORLANDC__,BOOSTMROS_TESTED_AT(0x561))
    {
        typedef typename count_if< Sequence,same_as<T> >::type type;
        BOOSTMROS_STATIC_CONSTANT(int, value = BOOSTMROS_MPL_AUX_VALUE_WKND(type)::value);
#else
        : count_if< Sequence,same_as<T> >
    {
#endif
    };
};

BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC(2,count_impl)

}}

#endif // BOOSTMROS_MPL_AUX_COUNT_IMPL_HPP_INCLUDED
