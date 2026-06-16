#ifndef MROSMPL_NEGATE_HPP
#define MROSMPL_NEGATE_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Arithmetic
 * \class negate
 * \brief Returns the opposite of the compile time constant A
 * \return `negate<A>::type` is `std::integral_constant<A::value_type,-A::value>`
 */
template<class A> struct negate : std::integral_constant<typename A::value_type, - A::value> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_NEGATE_HPP
