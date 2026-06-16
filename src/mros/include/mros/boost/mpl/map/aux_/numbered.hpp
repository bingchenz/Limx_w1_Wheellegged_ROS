
// NO INCLUDE GUARDS, THE HEADER IS INTENDED FOR MULTIPLE INCLUSION

#if !defined(BOOSTMROS_PP_IS_ITERATING)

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

#else

#include <mros/boost/mpl/aux_/config/typeof.hpp>
#include <mros/boost/mpl/aux_/config/ctps.hpp>
#include <mros/boost/preprocessor/enum_params.hpp>
#include <mros/boost/preprocessor/dec.hpp>
#include <mros/boost/preprocessor/cat.hpp>

#define i_ BOOSTMROS_PP_FRAME_ITERATION(1)

#   define AUX778076_MAP_TAIL(map, i_, P) \
    BOOSTMROS_PP_CAT(map,i_)< \
          BOOSTMROS_PP_ENUM_PARAMS(i_, P) \
        > \
    /**/


#if defined(BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES)

template<
      BOOSTMROS_PP_ENUM_PARAMS(i_, typename P)
    >
struct BOOSTMROS_PP_CAT(map,i_)
    : m_item<
          typename BOOSTMROS_PP_CAT(P,BOOSTMROS_PP_DEC(i_))::first
        , typename BOOSTMROS_PP_CAT(P,BOOSTMROS_PP_DEC(i_))::second
        , AUX778076_MAP_TAIL(map,BOOSTMROS_PP_DEC(i_),P)
        >
{
    typedef BOOSTMROS_PP_CAT(map,i_) type;
};

#else // "brute force" implementation

#   if !defined(BOOSTMROS_NO_TEMPLATE_PARTIAL_SPECIALIZATION)

template< typename Map>
struct m_at<Map,BOOSTMROS_PP_DEC(i_)>
{
    typedef typename Map::BOOSTMROS_PP_CAT(item,BOOSTMROS_PP_DEC(i_)) type;
};

template< typename Key, typename T, typename Base >
struct m_item<i_,Key,T,Base>
    : m_item_<Key,T,Base>
{
    typedef pair<Key,T> BOOSTMROS_PP_CAT(item,BOOSTMROS_PP_DEC(i_));
};

#   else

template<>
struct m_at_impl<BOOSTMROS_PP_DEC(i_)>
{
    template< typename Map > struct result_
    {
        typedef typename Map::BOOSTMROS_PP_CAT(item,BOOSTMROS_PP_DEC(i_)) type;
    };
};

template<>
struct m_item_impl<i_>
{
    template< typename Key, typename T, typename Base > struct result_
        : m_item_<Key,T,Base>
    {
        typedef pair<Key,T> BOOSTMROS_PP_CAT(item,BOOSTMROS_PP_DEC(i_));
    };
};

#   endif

template<
      BOOSTMROS_PP_ENUM_PARAMS(i_, typename P)
    >
struct BOOSTMROS_PP_CAT(map,i_)
    : m_item<
          i_
        , typename BOOSTMROS_PP_CAT(P,BOOSTMROS_PP_DEC(i_))::first
        , typename BOOSTMROS_PP_CAT(P,BOOSTMROS_PP_DEC(i_))::second
        , AUX778076_MAP_TAIL(map,BOOSTMROS_PP_DEC(i_),P)
        >
{
    typedef BOOSTMROS_PP_CAT(map,i_) type;
};

#endif // BOOSTMROS_MPL_CFG_TYPEOF_BASED_SEQUENCES

#   undef AUX778076_MAP_TAIL

#undef i_

#endif // BOOSTMROS_PP_IS_ITERATING
