
#ifndef BOOSTMROS_MPL_LOWER_BOUND_HPP_INCLUDED
#define BOOSTMROS_MPL_LOWER_BOUND_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2001-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/less.hpp>
#include <mros/boost/mpl/lambda.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610))
#   define BOOSTMROS_MPL_CFG_STRIPPED_DOWN_LOWER_BOUND_IMPL
#endif

#if !defined(BOOSTMROS_MPL_CFG_STRIPPED_DOWN_LOWER_BOUND_IMPL)
#   include <mros/boost/mpl/minus.hpp>
#   include <mros/boost/mpl/divides.hpp>
#   include <mros/boost/mpl/size.hpp>
#   include <mros/boost/mpl/advance.hpp>
#   include <mros/boost/mpl/begin_end.hpp>
#   include <mros/boost/mpl/long.hpp>
#   include <mros/boost/mpl/eval_if.hpp>
#   include <mros/boost/mpl/prior.hpp>
#   include <mros/boost/mpl/deref.hpp>
#   include <mros/boost/mpl/apply.hpp>
#   include <mros/boost/mpl/aux_/value_wknd.hpp>
#else
#   include <mros/boost/mpl/not.hpp>
#   include <mros/boost/mpl/find.hpp>
#   include <mros/boost/mpl/bind.hpp>
#endif

#include <mros/boost/config.hpp>

namespace mrosboost { namespace mpl {

#if defined(BOOSTMROS_MPL_CFG_STRIPPED_DOWN_LOWER_BOUND_IMPL)

// agurt 23/oct/02: has a wrong complexity etc., but at least it works
// feel free to contribute a better implementation!
template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    , typename Predicate = less<>
    , typename pred_ = typename lambda<Predicate>::type
    >
struct lower_bound
    : find_if< Sequence, bind1< not_<>, bind2<pred_,_,T> > >
{
};

#else

namespace aux {

template<
      typename Distance
    , typename Predicate
    , typename T
    , typename DeferredIterator
    >
struct lower_bound_step_impl;

template< 
      typename Distance
    , typename Predicate
    , typename T
    , typename DeferredIterator
    >
struct lower_bound_step
{
    typedef typename eval_if<
          Distance
        , lower_bound_step_impl<Distance,Predicate,T,DeferredIterator>
        , DeferredIterator
        >::type type;
};
    
template<
      typename Distance
    , typename Predicate
    , typename T
    , typename DeferredIterator
    >
struct lower_bound_step_impl
{
    typedef typename divides< Distance, long_<2> >::type offset_;
    typedef typename DeferredIterator::type iter_;
    typedef typename advance< iter_,offset_ >::type middle_;
    typedef typename apply2<
              Predicate
            , typename deref<middle_>::type
            , T
            >::type cond_;

    typedef typename prior< minus< Distance, offset_> >::type step_;
    typedef lower_bound_step< offset_,Predicate,T,DeferredIterator > step_forward_;
    typedef lower_bound_step< step_,Predicate,T,next<middle_> > step_backward_;
    typedef typename eval_if<
          cond_
        , step_backward_
        , step_forward_
        >::type type;
};


} // namespace aux

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(T)
    , typename Predicate = less<>
    >
struct lower_bound
{
 private:
    typedef typename lambda<Predicate>::type pred_;
    typedef typename size<Sequence>::type size_;

 public:
    typedef typename aux::lower_bound_step<
        size_,pred_,T,begin<Sequence>
        >::type type;
};

#endif // BOOSTMROS_MPL_CFG_STRIPPED_DOWN_LOWER_BOUND_IMPL

BOOSTMROS_MPL_AUX_NA_SPEC(2, lower_bound)

}}

#endif // BOOSTMROS_MPL_LOWER_BOUND_HPP_INCLUDED
