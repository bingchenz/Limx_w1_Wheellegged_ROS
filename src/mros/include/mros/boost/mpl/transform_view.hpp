
#ifndef BOOSTMROS_MPL_TRANSFORM_VIEW_HPP_INCLUDED
#define BOOSTMROS_MPL_TRANSFORM_VIEW_HPP_INCLUDED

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

#include <mros/boost/mpl/begin_end.hpp>
#include <mros/boost/mpl/lambda.hpp>
#include <mros/boost/mpl/aux_/transform_iter.hpp>
#include <mros/boost/mpl/aux_/na_spec.hpp>

namespace mrosboost { namespace mpl {

template<
      typename BOOSTMROS_MPL_AUX_NA_PARAM(Sequence)
    , typename BOOSTMROS_MPL_AUX_NA_PARAM(F)
    >
struct transform_view
{
 private:
    typedef typename lambda<F>::type f_;
    typedef typename begin<Sequence>::type first_;
    typedef typename end<Sequence>::type last_;
 
 public:
    struct tag;
    typedef transform_view type;
    typedef aux::transform_iter< first_,last_,f_ > begin;
    typedef aux::transform_iter< last_,last_,f_ > end;
};

BOOSTMROS_MPL_AUX_NA_SPEC(2, transform_view)

}}

#endif // BOOSTMROS_MPL_TRANSFORM_VIEW_HPP_INCLUDED
