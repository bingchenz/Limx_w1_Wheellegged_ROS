#ifndef MROSMPL_LESS_HPP
#define MROSMPL_LESS_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Comparisons
 * \class less
 * \brief Determines whether `A` is less than `B`
 * \return `less<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is `A::value < B::value`
 * \note Users are allowed to specialize this metafunction for user-defined types
 *
 */
template<class A,class B> struct less : std::integral_constant<bool, (A::value < B::value)> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LESS_HPP
