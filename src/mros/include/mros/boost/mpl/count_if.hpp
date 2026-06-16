
#ifndef BOOSTMROS_MPL_COUNT_IF_HPP_INCLUDED
#define BOOSTMROS_MPL_COUNT_IF_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2002
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/fold.hpp>
#include <mros/boost/mpl/next.hpp>
#include <mros/boost/mpl/integral_c.hpp>
#include <mros/boost/mpl/identity.hpp>
#include <mros/boost/mpl/eval_if.hpp>
#include <mros/boost/mpl/apply.hpp>
#include <mros/boost/mpl/aux_/msvc_eti_base.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>
#include <mros/boost/mpl/aux_/config/forwarding.hpp>

namespace mrosboost { namespace mpl {

namespace aux {

template< typename Predicate >
struct next_if
{
    template<
          typename N
        , typename T
        >
    struct apply
#if !defined(BOOSTMROS_MPL_CFG_NO_NESTED_FORWARDING)
        : eval_if<
              typename apply1<Predicate,T>::type
            , next<N>
            , identity<N>
            >
    {
#else
    {
        typedef typename eval_if<
              typename apply1<Predicate,T>::type
            , next<N>
            , identity<N>
            >::type type;
#endif
    };
};

} // namespace aux


template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(Predicate)
    >
struct count_if
    : aux::msvc_eti_base< typename fold<
          Sequence
        , integral_c<unsigned long,0>
        , protect< aux::next_if<Predicate> >
        >::type >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(2,count_if,(Sequence,Predicate))
};

BOOSTMROS_MPL_AUX_NA_SPEC(2, count_if)

}}

#endif // BOOSTMROS_MPL_COUNT_IF_HPP_INCLUDED
