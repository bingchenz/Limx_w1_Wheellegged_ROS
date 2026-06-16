
#ifndef BOOSTMROS_MPL_MAP_AUX_MAP0_HPP_INCLUDED
#define BOOSTMROS_MPL_MAP_AUX_MAP0_HPP_INCLUDED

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

#include <mros/boost/mpl/long.hpp>
#include <mros/boost/mpl/void.hpp>
#include <mros/boost/mpl/map/aux_/tag.hpp>
#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/aux_/yes_no.hpp>
#include <mros/boost/mpl/aux_/overload_names.hpp>
#include <mros/boost/mpl/aux_/config/operators.hpp>

#include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

#if defined(BOOSTMROS_MPL_CFG_USE_OPERATORS_OVERLOADING)

#   define BOOSTMROS_MPL_AUX_MAP0_OVERLOAD(R, f, X, T) \
    friend R BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f)(X const&, T) \
/**/

#   define BOOSTMROS_MPL_AUX_MAP_OVERLOAD(R, f, X, T) \
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD(R, f, X, T) \
/**/

#else

#   define BOOSTMROS_MPL_AUX_MAP0_OVERLOAD(R, f, X, T) \
    static R BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f)(X const&, T) \
/**/

#   define BOOSTMROS_MPL_AUX_MAP_OVERLOAD(R, f, X, T) \
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD(R, f, X, T); \
    using Base::BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f) \
/**/

#endif


template< typename Dummy = na > struct map0
{
    typedef map0            type;
    typedef aux::map_tag    tag;
    typedef void_           key_;
    typedef long_<1>        order;
    typedef long_<0>        size;

#if defined(BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES)
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD( aux::type_wrapper<void_>, VALUE_BY_KEY, map0<>, void const volatile* );
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD( aux::type_wrapper<void_>, ITEM_BY_ORDER, map0<>, long_<1>* );
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD( aux::no_tag, ORDER_BY_KEY, map0<>, void const volatile* );
#else
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD( aux::no_tag, ORDER_BY_KEY, map0<>, void const volatile* );
    BOOSTMROS_MPL_AUX_MAP0_OVERLOAD( aux::no_tag, IS_MASKED, map0<>, void const volatile* );
#endif
};

}}

#endif // BOOSTMROS_MPL_MAP_AUX_MAP0_HPP_INCLUDED
