
#ifndef BOOSTMROS_MPL_AUX_ORDER_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_ORDER_IMPL_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2003-2004
// Copyright David Abrahams 2003-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/order_fwd.hpp>
#include <mros/boost/mpl/if.hpp>
#include <mros/boost/mpl/long.hpp>
#include <mros/boost/mpl/has_key.hpp>
#include <mros/boost/mpl/aux_/overload_names.hpp>
#include <mros/boost/mpl/aux_/static_cast.hpp>
#include <mros/boost/mpl/aux_/type_wrapper.hpp>
#include <mros/boost/mpl/aux_/traits_lambda_spec.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

namespace mrosboost { namespace mpl {

// default implementation; requires 'Seq' to provide corresponding overloads 
// of BOOSTMROS_MPL_AUX_OVERLOAD_ORDER_BY_KEY

template< typename Seq, typename Key > struct x_order_impl
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, BOOSTMROS_TESTED_AT(1400)) \
    || BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 245)
{
    BOOSTMROS_STATIC_CONSTANT(long, value = 
          sizeof( BOOSTMROS_MPL_AUX_OVERLOAD_CALL_ORDER_BY_KEY(
              Seq
            , BOOSTMROS_MPL_AUX_STATIC_CAST(aux::type_wrapper<Key>*, 0)
            ) )
        );

    typedef long_<value> type;

#else // ISO98 C++
    : long_< 
          sizeof( BOOSTMROS_MPL_AUX_OVERLOAD_CALL_ORDER_BY_KEY(
              Seq
            , BOOSTMROS_MPL_AUX_STATIC_CAST(aux::type_wrapper<Key>*, 0)
            ) )
        >
{
#endif
};

template< typename Tag >
struct order_impl
{
    template< typename Seq, typename Key > struct apply
        : if_<
              typename has_key_impl<Tag>::template apply<Seq,Key>
            , x_order_impl<Seq,Key>
            , void_
            >::type
    {
    };
};

BOOSTMROS_MPL_ALGORITM_TRAITS_LAMBDA_SPEC(2,order_impl)

}}

#endif // BOOSTMROS_MPL_AUX_ORDER_IMPL_HPP_INCLUDED
