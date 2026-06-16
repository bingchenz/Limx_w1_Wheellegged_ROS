#ifndef MROSMPL_NOT_B_HPP
#define MROSMPL_NOT_B_HPP

#include <type_traits>

namespace mros {
namespace mpl {

template<bool v> struct not_b : std::integral_constant<bool, !v> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_NOT_B_HPP
