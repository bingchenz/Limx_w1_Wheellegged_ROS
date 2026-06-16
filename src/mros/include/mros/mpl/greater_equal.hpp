#ifndef MROSMPL_GREATER_EQUAL_HPP
#define MROSMPL_GREATER_EQUAL_HPP

#include <mros/mpl/negate.hpp>
#include <mros/mpl/less.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup Comparisons
 * \class greater_equal
 * \brief Determines whether `A` is greater than or equal to `B`
 * \return `greater_equal<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is `A::value >= B::value`
 * \note The default behaviour is to forward the call to \ref less.
 */
template<class A,class B> struct greater_equal : negate< typename less<A,B>::type > {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_GREATER_EQUAL_HPP
