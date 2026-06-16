
#ifndef BOOSTMROS_MPL_IS_SEQUENCE_HPP_INCLUDED
#define BOOSTMROS_MPL_IS_SEQUENCE_HPP_INCLUDED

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

#include <mros/boost/mpl/not.hpp>
#include <mros/boost/mpl/and.hpp>
#include <mros/boost/mpl/begin_end.hpp>
#include <mros/boost/mpl/if.hpp>
#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/sequence_tag_fwd.hpp>
#include <mros/boost/mpl/identity.hpp>
#include <mros/boost/mpl/void.hpp>
#include <mros/boost/mpl/aux_/has_tag.hpp>
#include <mros/boost/mpl/aux_/has_begin.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/lambda_support.hpp>
#include <mros/boost/mpl/aux_/config/eti.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
#   include <mros/boost/mpl/aux_/msvc_is_class.hpp>
#elif BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1300)
#   include <mros/boost/type_traits/is_class.hpp>
#endif

#include <mros/boost/type_traits/is_same.hpp>

namespace mrosboost { namespace mpl {

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300)

namespace aux {

// agurt, 11/jun/03: 
// MSVC 6.5/7.0 fails if 'has_begin' is instantiated on a class type that has a
// 'begin' member that doesn't name a type; e.g. 'has_begin< std::vector<int> >'
// would fail; requiring 'T' to have _both_ 'tag' and 'begin' members workarounds
// the issue for most real-world cases
template< typename T > struct is_sequence_impl
    : and_<
          identity< aux::has_tag<T> >
        , identity< aux::has_begin<T> >
        >
{
};

} // namespace aux
        
template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct is_sequence
    : if_<
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, < 1300)
          aux::msvc_is_class<T> 
#else
          mrosboost::is_class<T> 
#endif
        , aux::is_sequence_impl<T>
        , bool_<false>
        >::type
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1, is_sequence, (T))
};

#elif defined(BOOSTMROS_MPL_CFG_NO_HAS_XXX)

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct is_sequence
    : bool_<false>
{
};

#else

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    >
struct is_sequence
    : not_< is_same< typename begin<T>::type, void_ > >
{
    BOOSTMROS_MPL_AUX_LAMBDA_SUPPORT(1, is_sequence, (T))
};

#endif // BOOSTMROS_MSVC

#if defined(BOOSTMROS_MPL_CFG_MSVC_60_ETI_BUG)
template<> struct is_sequence<int>
    : bool_<false>
{
};
#endif

BOOSTMROS_MPL_AUX_NA_SPEC_NO_ETI(1, is_sequence)

}}

#endif // BOOSTMROS_MPL_IS_SEQUENCE_HPP_INCLUDED
