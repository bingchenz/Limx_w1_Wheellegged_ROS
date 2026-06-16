
#ifndef BOOSTMROS_MPL_AUX_HAS_REBIND_HPP_INCLUDED
#define BOOSTMROS_MPL_AUX_HAS_REBIND_HPP_INCLUDED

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

#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/intel.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 244) && !defined(BOOSTMROS_INTEL_CXX_VERSION)
#   include <mros/boost/mpl/has_xxx.hpp>
#elif BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
#   include <mros/boost/mpl/has_xxx.hpp>
#   include <mros/boost/mpl/if.hpp>
#   include <mros/boost/mpl/bool.hpp>
#   include <mros/boost/mpl/aux_/msvc_is_class.hpp>
#elif BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))
#   include <mros/boost/mpl/if.hpp>
#   include <mros/boost/mpl/bool.hpp>
#   include <mros/boost/mpl/aux_/yes_no.hpp>
#   include <mros/boost/mpl/aux_/config/static_constant.hpp>
#   include <mros/boost/type_traits/is_class.hpp>
#else
#   include <mros/boost/mpl/aux_/type_wrapper.hpp>
#   include <mros/boost/mpl/aux_/yes_no.hpp>
#   include <mros/boost/mpl/aux_/config/static_constant.hpp>
#endif

namespace mrosboost { namespace mpl { namespace aux {

#if BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 244) && !defined(BOOSTMROS_INTEL_CXX_VERSION)

BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(has_rebind, rebind, false)

#elif BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)

BOOSTMROS_MPL_HAS_XXX_TRAIT_NAMED_DEF(has_rebind_impl, rebind, false)

template< typename T >
struct has_rebind
    : if_< 
          msvc_is_class<T>
        , has_rebind_impl<T>
        , bool_<false>
        >::type
{
};

#else // the rest

template< typename T > struct has_rebind_tag {};
no_tag operator|(has_rebind_tag<int>, void const volatile*);

#   if !BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))
template< typename T >
struct has_rebind
{
    static has_rebind_tag<T>* get();
    BOOSTMROS_STATIC_CONSTANT(bool, value = 
          sizeof(has_rebind_tag<int>() | get()) == sizeof(yes_tag)
        );
};
#   else // __BORLANDC__
template< typename T >
struct has_rebind_impl
{
    static T* get();
    BOOSTMROS_STATIC_CONSTANT(bool, value = 
          sizeof(has_rebind_tag<int>() | get()) == sizeof(yes_tag)
        );
};

template< typename T >
struct has_rebind
    : if_< 
          is_class<T>
        , has_rebind_impl<T>
        , bool_<false>
        >::type
{
};
#   endif // __BORLANDC__

#endif

}}}

#endif // BOOSTMROS_MPL_AUX_HAS_REBIND_HPP_INCLUDED
