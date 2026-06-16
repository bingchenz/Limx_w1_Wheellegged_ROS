#ifndef MROSMPL_IF_HPP
#define MROSMPL_IF_HPP

#include <type_traits>

namespace mros {
namespace mpl {

/**
 * \ingroup Functional
 * \class if_
 * \brief Returns `A` if `C::value` is true, otherwise `B`.
 */
template<class C,class A,class B> struct if_
{
  typedef typename std::conditional<C::value,A,B>::type type;
};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_IF_HPP
