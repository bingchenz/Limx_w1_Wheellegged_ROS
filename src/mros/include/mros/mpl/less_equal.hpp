#ifndef MROSMPL_LESS_EQUAL_HPP
#define MROSMPL_LESS_EQUAL_HPP

#include <mros/mpl/negate.hpp>
#include <mros/mpl/less.hpp>

namespace mros {
namespace mpl {

/**
 * \class less_equal
 * \brief Determines whether `A` is less than or equal to `B`
 * \return `less_equal<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is `A::value <= B::value`
 * \note The default behaviour is to forward the call to \ref less.
 */
template<class A,class B> struct less_equal : negate< typename less<B,A>::type > {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LESS_EQUAL_HPP
