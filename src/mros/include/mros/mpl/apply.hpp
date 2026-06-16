#ifndef MROSMPL_APPLY_HPP
#define MROSMPL_APPLY_HPP

namespace mros {
namespace mpl {

/**
 * \ingroup Functional
 * \class apply
 * \brief Return the result type of the metafunction class F called with arguments Args.,,
 */
template<class F,class ... Args> struct apply
{
  typedef typename F::template eval<Args...>::type type;
};

template<class F,class ... Args>
using apply_t = typename apply<F,Args...>::type;

} // namespace mpl
} // namespace mros

#endif // MROSMPL_APPLY_HPP
