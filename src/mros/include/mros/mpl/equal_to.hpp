#ifndef MROSMPL_EQUAL_TO_HPP
#define MROSMPL_EQUAL_TO_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Comparisons
 * \class equal_to
 * \brief Determines whether the types `A` and `B` are equal
 * \return `equal_to<A,B>::type` is a `std::integral_constant<bool,v>` where `v` is true iff `A` and `B` are equal
 * \note The default behaviour is to forward the call to std::is_same. Users are allowed to specialize this metafunction for user-defined types
 */
template<class A,class B> struct equal_to : std::is_same<A,B> {};
template<class T,class U,T t,U u> struct equal_to<
  std::integral_constant<T,t>,
  std::integral_constant<U,u> > : std::integral_constant<bool,t ==u> {};


} // namespace mpl
} // namespace mros

#endif // MROSMPL_EQUAL_TO_HPP
