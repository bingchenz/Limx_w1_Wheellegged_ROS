#ifndef MROSMPL_IDENTITY_HPP
#define MROSMPL_IDENTITY_HPP

namespace mros {
namespace mpl {

/**
 * \ingroup Functional
 * \class identity
 * \brief Returns the argument passed
 */
template<class T> struct identity {typedef T type;};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_IDENTITY_HPP
