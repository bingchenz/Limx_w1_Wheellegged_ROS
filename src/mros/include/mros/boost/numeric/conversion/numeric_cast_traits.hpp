//
//! Copyright (c) 2011
//! Brandon Kohn
//
//  Distributed under the Boost Software License, Version 1.0. (See
//  accompanying file LICENSE_1_0.txt or copy at
//  http://www.boost.org/LICENSE_1_0.txt)
//
#ifndef BOOSTMROS_NUMERIC_CAST_TRAITS_HPP
#define BOOSTMROS_NUMERIC_CAST_TRAITS_HPP

#include <mros/boost/numeric/conversion/converter_policies.hpp>

namespace mrosboost { namespace numeric {

    template <typename Target, typename Source, typename EnableIf = void>
    struct numeric_cast_traits
    {
        typedef def_overflow_handler    overflow_policy;
        typedef UseInternalRangeChecker range_checking_policy;
        typedef Trunc<Source>           rounding_policy;
    };

}}//namespace mrosboost::numeric;

#if !defined( BOOSTMROS_NUMERIC_CONVERSION_RELAX_BUILT_IN_CAST_TRAITS )
#include <mros/boost/cstdint.hpp>
#include <mros/boost/numeric/conversion/detail/numeric_cast_traits.hpp>
#endif//!defined BOOSTMROS_NUMERIC_CONVERSION_RELAX_BUILT_IN_CAST_TRAITS

#endif//BOOSTMROS_NUMERIC_CAST_TRAITS_HPP
