#ifndef MROSMPL_CHAR_HPP
#define MROSMPL_CHAR_HPP

#include <type_traits>

namespace mros {
namespace mpl {

//! \ingroup NewTypes
//! Compile time char
template<char i> using char_ = std::integral_constant<char,i>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_CHAR_HPP
