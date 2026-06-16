#ifndef MROSMPL_AND_B_HPP
#define MROSMPL_AND_B_HPP

#include <type_traits>

namespace mros {
namespace mpl {

template<bool ... Args> struct and_b;
template<bool Head,bool ... Tail> struct and_b<Head,Tail...> : std::integral_constant<bool, Head && and_b<Tail...>::value > {};
template<bool Head> struct and_b<Head> : std::integral_constant<bool,Head> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_AND_B_HPP
