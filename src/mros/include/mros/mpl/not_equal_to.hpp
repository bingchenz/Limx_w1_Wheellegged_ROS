#ifndef MROSMPL_NOT_EQUAL_TO_HPP
#define MROSMPL_NOT_EQUAL_TO_HPP

#include <type_traits>
#include <mros/mpl/equal_to.hpp>

namespace mros {
namespace mpl {

/**
 * \class not_equal_to
 * \brief Determines whether the types `A` and `B` are not equal
 * \return `not_equal_to<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is `!equal_to<A,B>::value`
 */
template<class A,class B> struct not_equal_to : std::integral_constant<bool,! equal_to<A,B>::value > {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_NOT_EQUAL_TO_HPP
