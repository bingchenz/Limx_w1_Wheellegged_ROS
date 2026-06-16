#ifndef MROSMPL_LONG_HPP
#define MROSMPL_LONG_HPP

#include <type_traits>

namespace mros {
namespace mpl {

//! \ingroup NewTypes
//! Compile time long
template<long i> using long_ = std::integral_constant<long,i>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LONG_HPP
