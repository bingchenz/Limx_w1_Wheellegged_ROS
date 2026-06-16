#ifndef MROSMPL_VECTOR_HPP
#define MROSMPL_VECTOR_HPP

#include <mros/mpl/variadic/at.hpp>
#include <mros/mpl/variadic/erase.hpp>
#include <mros/mpl/erase.hpp>
#include <mros/mpl/insert.hpp>

namespace mros {
namespace mpl {

/**
 * \defgroup Containers Containers
 * Full and half compile time containers of types and values.
 * @{
 */

/**
 * \class vector
 * \brief A compile time vector of types
 * Vector is the simplest mrosmpl sequence type. It provides standard modifiers and random access
 * to its elements.
 */
template<class ... Args>
struct vector
{
  enum
  {
    size = sizeof ... (Args) //!< The size of the vector
  };

  enum
  {
    empty = (size == 0) //!< Determine whether the vector is empty
  };

  //! Access the i-th element
  template<std::size_t i>
  struct at
  {
    static_assert(i < size,"Index i is out of range");
    typedef typename variadic::at<i,Args...>::type type;
  };

  //! Return a new vector constructed by inserting `T` on the back of the current vector
  template<class T>
  struct push_back
  {
    typedef vector<Args...,T> type;
  };

  //! Return a new vector constructed by inserting `T` on the front of the current vector
  template<class T>
  struct push_front
  {
    typedef vector<T,Args...> type;
  };

  //! Return a new vector constructed by removing the last element of the current vector
  struct pop_back
  {
    typedef typename variadic::erase<size-1,size,mros::mpl::vector,Args...>::type type;
  };

  //! Return a new vector constructed by removing the first element of the current vector
  struct pop_front
  {
    typedef typename variadic::erase<0,1,mros::mpl::vector,Args...>::type type;
  };

  //! Return a new vector constructed by erasing the elements in the range [first,last) of the current vector
  template<std::size_t first,std::size_t last>
  struct erase : mros::mpl::erase<first,last,vector<Args...>,mros::mpl::vector> {};

  //! Return a new vector constructed by inserting the elements `Ts...` in the current vector starting at the index `i`
  template<std::size_t i,class ... Ts>
  struct insert : mros::mpl::insert<i,
    sequence<Ts...>,
    vector<Args...>,
    mros::mpl::vector> {};

  //! Return the first element of the vector
  struct front
  {
    typedef typename variadic::at<0,Args...>::type type;
  };

  //! Return the last element of the vector
  struct back
  {
    typedef typename variadic::at<size-1,Args...>::type type;
  };
};

/** @} */

/**
 * \ingroup SeqCustom
 * \brief Customization point to allow `vector` to work as a mrosmpl sequence
 */
template<class ... Args> struct as_sequence<vector<Args...> >
{
  typedef sequence<Args...> type;
  template<class ... Ts> using rebind = vector<Ts...>;
};

}
}

#endif // MROSMPL_VECTOR_HPP
