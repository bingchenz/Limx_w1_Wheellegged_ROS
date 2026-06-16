#ifndef MROSMPL_MODULUS_HPP
#define MROSMPL_MODULUS_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Arithmetic
 * \class modulus
 * \brief Computes `A`%`B` where `A` and `B` are compile time constants
 * \return `modulus<A,B>::type` is a `std::integral_constant<T,v>` where `T` is the common type between `A` and `B`, and `v` is `A::value % B::value`
 */
template<class A,class B> struct modulus :
  std::integral_constant<
    typename std::common_type<
      typename A::value_type,
      typename B::value_type>::type,
    A::value % B::value>
{};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_MODULUS_HPP
