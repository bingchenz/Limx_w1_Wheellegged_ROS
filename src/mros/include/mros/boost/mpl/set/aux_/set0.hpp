
#ifndef BOOSTMROS_MPL_SET_AUX_SET0_HPP_INCLUDED
#define BOOSTMROS_MPL_SET_AUX_SET0_HPP_INCLUDED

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
#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/set/aux_/tag.hpp>
#include <mros/boost/mpl/aux_/yes_no.hpp>
#include <mros/boost/mpl/aux_/overload_names.hpp>
#include <mros/boost/mpl/aux_/config/operators.hpp>

#include <mros/boost/preprocessor/cat.hpp>

namespace mrosboost { namespace mpl {

#if defined(BOOSTMROS_MPL_CFG_USE_OPERATORS_OVERLOADING)

#   define BOOSTMROS_MPL_AUX_SET0_OVERLOAD(R, f, X, T) \
    friend R BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f)(X const&, T) \
/**/

#   define BOOSTMROS_MPL_AUX_SET_OVERLOAD(R, f, X, T) \
    BOOSTMROS_MPL_AUX_SET0_OVERLOAD(R, f, X, T) \
/**/

#else

#   define BOOSTMROS_MPL_AUX_SET0_OVERLOAD(R, f, X, T) \
    static R BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f)(X const&, T) \
/**/

#   define BOOSTMROS_MPL_AUX_SET_OVERLOAD(R, f, X, T) \
    BOOSTMROS_MPL_AUX_SET0_OVERLOAD(R, f, X, T); \
    using Base::BOOSTMROS_PP_CAT(BOOSTMROS_MPL_AUX_OVERLOAD_,f) \
/**/

#endif

template< typename Dummy = na > struct set0
{
    typedef set0<>          item_;
    typedef item_           type;
    typedef aux::set_tag    tag;
    typedef void_           last_masked_;
    typedef void_           item_type_;
    typedef long_<0>        size;
    typedef long_<1>        order;

    BOOSTMROS_MPL_AUX_SET0_OVERLOAD( aux::no_tag, ORDER_BY_KEY, set0<>, void const volatile* );
    BOOSTMROS_MPL_AUX_SET0_OVERLOAD( aux::yes_tag, IS_MASKED, set0<>, void const volatile* );
};

}}

#endif // BOOSTMROS_MPL_SET_AUX_SET0_HPP_INCLUDED
