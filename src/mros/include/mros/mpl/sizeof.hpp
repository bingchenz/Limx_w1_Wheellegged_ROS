#ifndef MROSMPL_SIZEOF_HPP
#define MROSMPL_SIZEOF_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Functional
 * \class sizeof_
 * \brief Returns an `std::integral_constant<std::size_t,V>` where `V` is the compile time size of the input type
 */
template<class T> struct sizeof_ : std::integral_constant<std::size_t, sizeof(T)> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SIZEOF_HPP
