#ifndef MROSMPL_BOOL_HPP
#define MROSMPL_BOOL_HPP

#include <type_traits>

namespace mros {
namespace mpl {

//! \ingroup NewTypes
//! Compile time bool
template<bool i> using bool_ = std::integral_constant<bool,i>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_BOOL_HPP
