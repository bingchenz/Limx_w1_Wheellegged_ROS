// Copyright David Abrahams 2003. Use, modification and distribution is
// subject to the Boost Software License, Version 1.0. (See accompanying
// file LICENSE_1_0.txt or copy at http://www.boost.org/LICENSE_1_0.txt)
#ifndef MROS_ANY_CONVERSION_EATER_DWA20031117_HPP
# define MROS_ANY_CONVERSION_EATER_DWA20031117_HPP

namespace mrosboost {
namespace iterators {
namespace detail {

// This type can be used in traits to "eat" up the one user-defined
// implicit conversion allowed.
struct any_conversion_eater
{
    template <class T>
    any_conversion_eater(T const&);
};

}}} // namespace mrosboost::iterators::detail

#endif // MROS_ANY_CONVERSION_EATER_DWA20031117_HPP
