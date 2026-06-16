// (C) Copyright Jeremy Siek 2002.
// Distributed under the Boost Software License, Version 1.0. (See
// accompanying file LICENSE_1_0.txt or copy at
// http://www.boost.org/LICENSE_1_0.txt)

#ifndef BOOSTMROS_ITERATOR_CONCEPTS_HPP
#define BOOSTMROS_ITERATOR_CONCEPTS_HPP

#include <mros/boost/concept_check.hpp>
#include <mros/boost/iterator/iterator_categories.hpp>

#include <mros/boost/type_traits/is_same.hpp>
#include <mros/boost/type_traits/is_integral.hpp>

#include <mros/boost/mpl/bool.hpp>
#include <mros/boost/mpl/if.hpp>
#include <mros/boost/mpl/and.hpp>
#include <mros/boost/mpl/or.hpp>

#include <mros/boost/static_assert.hpp>

// Use boost/limits to work around missing limits headers on some compilers
#include <mros/boost/limits.hpp>
#include <mros/boost/config.hpp>

#include <algorithm>
#include <iterator>

#include <mros/boost/concept/detail/concept_def.hpp>

namespace mrosboost_concepts
{
  // Used a different namespace here (instead of "boost") so that the
  // concept descriptions do not take for granted the names in
  // namespace mrosboost.

  //===========================================================================
  // Iterator Access Concepts

  BOOSTMROS_concept(ReadableIterator,(Iterator))
    : mrosboost::Assignable<Iterator>
    , mrosboost::CopyConstructible<Iterator>

  {
      typedef BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<Iterator>::value_type value_type;
      typedef BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<Iterator>::reference reference;

      BOOSTMROS_CONCEPT_USAGE(ReadableIterator)
      {

          value_type v = *i;
          mrosboost::ignore_unused_variable_warning(v);
      }
  private:
      Iterator i;
  };

  template <
      typename Iterator
    , typename ValueType = BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<Iterator>::value_type
  >
  struct WritableIterator
    : mrosboost::CopyConstructible<Iterator>
  {
      BOOSTMROS_CONCEPT_USAGE(WritableIterator)
      {
          *i = v;
      }
  private:
      ValueType v;
      Iterator i;
  };

  template <
      typename Iterator
    , typename ValueType = BOOSTMROS_DEDUCED_TYPENAME std::iterator_traits<Iterator>::value_type
  >
  struct WritableIteratorConcept : WritableIterator<Iterator,ValueType> {};

  BOOSTMROS_concept(SwappableIterator,(Iterator))
  {
      BOOSTMROS_CONCEPT_USAGE(SwappableIterator)
      {
          std::iter_swap(i1, i2);
      }
  private:
      Iterator i1;
      Iterator i2;
  };

  BOOSTMROS_concept(LvalueIterator,(Iterator))
  {
      typedef typename std::iterator_traits<Iterator>::value_type value_type;

      BOOSTMROS_CONCEPT_USAGE(LvalueIterator)
      {
        value_type& r = const_cast<value_type&>(*i);
        mrosboost::ignore_unused_variable_warning(r);
      }
  private:
      Iterator i;
  };


  //===========================================================================
  // Iterator Traversal Concepts

  BOOSTMROS_concept(IncrementableIterator,(Iterator))
    : mrosboost::Assignable<Iterator>
    , mrosboost::CopyConstructible<Iterator>
  {
      typedef typename mrosboost::iterator_traversal<Iterator>::type traversal_category;

      BOOSTMROS_CONCEPT_ASSERT((
        mrosboost::Convertible<
            traversal_category
          , mrosboost::incrementable_traversal_tag
        >));

      BOOSTMROS_CONCEPT_USAGE(IncrementableIterator)
      {
          ++i;
          (void)i++;
      }
  private:
      Iterator i;
  };

  BOOSTMROS_concept(SinglePassIterator,(Iterator))
    : IncrementableIterator<Iterator>
    , mrosboost::EqualityComparable<Iterator>

  {
      BOOSTMROS_CONCEPT_ASSERT((
          mrosboost::Convertible<
             BOOSTMROS_DEDUCED_TYPENAME SinglePassIterator::traversal_category
           , mrosboost::single_pass_traversal_tag
          > ));
  };

  BOOSTMROS_concept(ForwardTraversal,(Iterator))
    : SinglePassIterator<Iterator>
    , mrosboost::DefaultConstructible<Iterator>
  {
      typedef typename std::iterator_traits<Iterator>::difference_type difference_type;

      BOOSTMROS_MPL_ASSERT((mrosboost::is_integral<difference_type>));
      BOOSTMROS_MPL_ASSERT_RELATION(std::numeric_limits<difference_type>::is_signed, ==, true);

      BOOSTMROS_CONCEPT_ASSERT((
          mrosboost::Convertible<
             BOOSTMROS_DEDUCED_TYPENAME ForwardTraversal::traversal_category
           , mrosboost::forward_traversal_tag
          > ));
  };

  BOOSTMROS_concept(BidirectionalTraversal,(Iterator))
    : ForwardTraversal<Iterator>
  {
      BOOSTMROS_CONCEPT_ASSERT((
          mrosboost::Convertible<
             BOOSTMROS_DEDUCED_TYPENAME BidirectionalTraversal::traversal_category
           , mrosboost::bidirectional_traversal_tag
          > ));

      BOOSTMROS_CONCEPT_USAGE(BidirectionalTraversal)
      {
          --i;
          (void)i--;
      }
   private:
      Iterator i;
  };

  BOOSTMROS_concept(RandomAccessTraversal,(Iterator))
    : BidirectionalTraversal<Iterator>
  {
      BOOSTMROS_CONCEPT_ASSERT((
          mrosboost::Convertible<
             BOOSTMROS_DEDUCED_TYPENAME RandomAccessTraversal::traversal_category
           , mrosboost::random_access_traversal_tag
          > ));

      BOOSTMROS_CONCEPT_USAGE(RandomAccessTraversal)
      {
          i += n;
          i = i + n;
          i = n + i;
          i -= n;
          i = i - n;
          n = i - j;
      }

   private:
      typename BidirectionalTraversal<Iterator>::difference_type n;
      Iterator i, j;
  };

  //===========================================================================
  // Iterator Interoperability

  namespace detail
  {
    template <typename Iterator1, typename Iterator2>
    void interop_single_pass_constraints(Iterator1 const& i1, Iterator2 const& i2)
    {
        bool b;
        b = i1 == i2;
        b = i1 != i2;

        b = i2 == i1;
        b = i2 != i1;
        mrosboost::ignore_unused_variable_warning(b);
    }

    template <typename Iterator1, typename Iterator2>
    void interop_rand_access_constraints(
        Iterator1 const& i1, Iterator2 const& i2,
        mrosboost::random_access_traversal_tag, mrosboost::random_access_traversal_tag)
    {
        bool b;
        typename std::iterator_traits<Iterator2>::difference_type n;
        b = i1 <  i2;
        b = i1 <= i2;
        b = i1 >  i2;
        b = i1 >= i2;
        n = i1 -  i2;

        b = i2 <  i1;
        b = i2 <= i1;
        b = i2 >  i1;
        b = i2 >= i1;
        n = i2 -  i1;
        mrosboost::ignore_unused_variable_warning(b);
        mrosboost::ignore_unused_variable_warning(n);
    }

    template <typename Iterator1, typename Iterator2>
    void interop_rand_access_constraints(
        Iterator1 const&, Iterator2 const&,
        mrosboost::single_pass_traversal_tag, mrosboost::single_pass_traversal_tag)
    { }

  } // namespace detail

  BOOSTMROS_concept(InteroperableIterator,(Iterator)(ConstIterator))
  {
   private:
      typedef typename mrosboost::iterators::pure_iterator_traversal<Iterator>::type traversal_category;
      typedef typename mrosboost::iterators::pure_iterator_traversal<ConstIterator>::type const_traversal_category;

   public:
      BOOSTMROS_CONCEPT_ASSERT((SinglePassIterator<Iterator>));
      BOOSTMROS_CONCEPT_ASSERT((SinglePassIterator<ConstIterator>));

      BOOSTMROS_CONCEPT_USAGE(InteroperableIterator)
      {
          detail::interop_single_pass_constraints(i, ci);
          detail::interop_rand_access_constraints(i, ci, traversal_category(), const_traversal_category());

          ci = i;
      }

   private:
      Iterator      i;
      ConstIterator ci;
  };

} // namespace mrosboost_concepts

#include <mros/boost/concept/detail/concept_undef.hpp>

#endif // BOOSTMROS_ITERATOR_CONCEPTS_HPP
