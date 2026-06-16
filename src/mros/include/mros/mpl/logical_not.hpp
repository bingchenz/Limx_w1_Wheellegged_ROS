#ifndef MROSMPL_LOGICAL_NOT_HPP
#define MROSMPL_LOGICAL_NOT_HPP

#include <mros/mpl/not_b.hpp>

namespace mros {
namespace mpl {

/**
 * \ingroup Logical
 * \class logical_not
 * \brief Negate the argument
 */
template<class T> struct logical_not : not_b<T::value> {};
template<class T> using not_ = logical_not<T>;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_LOGICAL_NOT_HPP
