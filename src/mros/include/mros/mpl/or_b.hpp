#ifndef MROSMPL_OR_B_HPP
#define MROSMPL_OR_B_HPP

#include <type_traits>

namespace mros {
namespace mpl {

template<bool ... Args> struct or_b;
template<bool Head,bool ... Tail> struct or_b<Head,Tail...> : std::integral_constant<bool, Head || or_b<Tail...>::value> {};
template<bool Head> struct or_b<Head> : std::integral_constant<bool,Head> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_OR_B_HPP
