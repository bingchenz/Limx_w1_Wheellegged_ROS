#ifndef MROSMPL_MINUS_HPP
#define MROSMPL_MINUS_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Arithmetic
 * \class minus
 * \brief Computes `A`-`B` where `A` and `B` are compile time type constants
 * \return `minus<A,B>::type` is a `std::integral_constant<T,v>` where `T` is the common type between `A` and `B`, and `v` is `A::value - B::value`
 */
template<class A,class B> struct minus :
  std::integral_constant<
    typename std::common_type<
      typename A::value_type,
      typename B::value_type>::type,
    A::value - B::value>
{};


} // namespace mpl
} // namespace mros

#endif // MROSMPL_MINUS_HPP
