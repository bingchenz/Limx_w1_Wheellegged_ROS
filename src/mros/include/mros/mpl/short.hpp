#ifndef MROSMPL_SHORT_HPP
#define MROSMPL_SHORT_HPP

#include <type_traits>

namespace mros {
namespace mpl {

//! \ingroup NewTypes
//! Compile time short
template<short i> using short_ = std::integral_constant<short,i>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_SHORT_HPP
