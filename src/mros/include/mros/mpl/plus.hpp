#ifndef MROSMPL_PLUS_HPP
#define MROSMPL_PLUS_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Arithmetic
 * \class plus
 * \brief Sums its arguments
 * \return `plus<Args...>::type` is a `std::integral_constant<T,v>` where `T` is the common type between the `Args::type...` and `v` is the sum of `Args::value ... `
 */
template<class ... Args> struct plus;
template<class Head,class ... Tail> struct plus<Head,Tail...> : plus<Head, typename plus<Tail...>::type> {};

template<class A,class B> struct plus<A,B> :
  std::integral_constant<
    typename std::common_type<
      typename A::value_type,
      typename B::value_type
    >::type, A::value + B::value>
{};

template<class Head> struct plus<Head> : std::integral_constant<typename Head::value_type,Head::value> {};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_PLUS_HPP
