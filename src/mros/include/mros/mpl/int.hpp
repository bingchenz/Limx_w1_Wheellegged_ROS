#ifndef MROSMPL_INT_HPP
#define MROSMPL_INT_HPP

#include <type_traits>

namespace mros {
namespace mpl {

//! \ingroup NewTypes
//! Compile time integer
template<int i> using int_ = std::integral_constant<int,i>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_INT_HPP
