
#ifndef BOOSTMROS_MPL_SET_AUX_HAS_KEY_IMPL_HPP_INCLUDED
#define BOOSTMROS_MPL_SET_AUX_HAS_KEY_IMPL_HPP_INCLUDED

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

#include <mros/boost/mpl/set/aux_/tag.hpp>
#include <mros/boost/mpl/has_key_fwd.hpp>
#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/aux_/overload_names.hpp>
#include <mros/boost/mpl/aux_/static_cast.hpp>
#include <mros/boost/mpl/aux_/yes_no.hpp>
#include <mros/boost/mpl/aux_/type_wrapper.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>

namespace mrosboost { namespace mpl {

template<>
struct has_key_impl< aux::set_tag >
{
    template< typename Set, typename T > struct apply
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, BOOSTMROS_TESTED_AT(1400)) \
    || BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 245)
    {
        BOOSTMROS_STATIC_CONSTANT(bool, value = 
              ( sizeof( BOOSTMROS_MPL_AUX_OVERLOAD_CALL_IS_MASKED(
                    Set
                  , BOOSTMROS_MPL_AUX_STATIC_CAST(aux::type_wrapper<T>*, 0)
                  ) ) == sizeof(aux::no_tag) )
            );

        typedef bool_<value> type;

#else // ISO98 C++
        : bool_< 
              ( sizeof( BOOSTMROS_MPL_AUX_OVERLOAD_CALL_IS_MASKED(
                    Set
                  , BOOSTMROS_MPL_AUX_STATIC_CAST(aux::type_wrapper<T>*, 0)
                  ) ) == sizeof(aux::no_tag) )
            >
    {
#endif
    };
};

}}

#endif // BOOSTMROS_MPL_SET_AUX_HAS_KEY_IMPL_HPP_INCLUDED
