#ifndef MROSMPL_GREATER_HPP
#define MROSMPL_GREATER_HPP

#include <mros/mpl/less.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup Comparisons
 * \class greater
 * \brief Determines whether `A` is greater than `B`
 * \return `greater<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is `A::value > B::value`
 * \note The default behaviour is to forward the call to \ref less.
 */
template<class A,class B> struct greater : less<B,A> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_GREATER_HPP
