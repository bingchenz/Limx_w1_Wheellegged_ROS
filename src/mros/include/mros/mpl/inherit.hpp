#ifndef MROSMPL_INHERIT_HPP
#define MROSMPL_INHERIT_HPP

namespace mros {
namespace mpl {

/**
 * \ingroup Functional
 * \class inherit
 * \brief Construct a type inherited from the arguments
 */
template<class ... Args> struct inherit
{
  struct inherit_t : Args... {};
  typedef inherit_t type;
};

} // namespace mpl
} // namespace mros

#endif // MROSMPL_INHERIT_HPP
