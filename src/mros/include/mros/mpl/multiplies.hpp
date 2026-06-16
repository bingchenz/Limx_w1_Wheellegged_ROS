#ifndef MROSMPL_MULTIPLIES_HPP
#define MROSMPL_MULTIPLIES_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Arithmetic
 * \class multiplies
 * \brief Multiplies its arguments
 * \return `multiplies<Args...>::type` is a `std::integral_constant<T,v>` where `T` is the common type between the `Args::type...` and `v` is the product of `Args::value ...`
 */
template<class ... Args> struct multiplies;

template<class Head,class ... Tail> struct multiplies<Head,Tail...> : multiplies<Head, typename multiplies<Tail...>::type> {};

template<class A,class B> struct multiplies<A,B> :
  std::integral_constant<
    typename std::common_type<
      typename A::value_type,
      typename B::value_type
    >::type, A::value * B::value>
{};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_MULTIPLIES_HPP
