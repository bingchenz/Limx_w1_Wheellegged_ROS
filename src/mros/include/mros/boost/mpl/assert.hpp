
#ifndef BOOSTMROS_MPL_ASSERT_HPP_INCLUDED
#define BOOSTMROS_MPL_ASSERT_HPP_INCLUDED

// Copyright Aleksey Gurtovoy 2000-2006
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//
// See http://www.boost.org/libs/mpl for documentation.

// $Id$
// $Date$
// $Revision$

#include <mros/boost/mpl/not.hpp>
#include <mros/boost/mpl/aux_/value_wknd.hpp>
#include <mros/boost/mpl/aux_/nested_type_wknd.hpp>
#include <mros/boost/mpl/aux_/yes_no.hpp>
#include <mros/boost/mpl/aux_/na.hpp>
#include <mros/boost/mpl/aux_/adl_barrier.hpp>

#include <mros/boost/mpl/aux_/config/nttp.hpp>
#include <mros/boost/mpl/aux_/config/dtp.hpp>
#include <mros/boost/mpl/aux_/config/gcc.hpp>
#include <mros/boost/mpl/aux_/config/msvc.hpp>
#include <mros/boost/mpl/aux_/config/gpu.hpp>
#include <mros/boost/mpl/aux_/config/static_constant.hpp>
#include <mros/boost/mpl/aux_/config/pp_counter.hpp>
#include <mros/boost/mpl/aux_/config/workaround.hpp>

#include <mros/boost/preprocessor/cat.hpp>

#include <mros/boost/config.hpp> // make sure 'size_t' is placed into 'std'
#include <cstddef>

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1700)
#include <mros/boost/mpl/if.hpp>
#endif

#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) \
    || (BOOSTMROS_MPL_CFG_GCC != 0) \
    || BOOSTMROS_WORKAROUND(__IBMCPP__, <= 600)
#   define BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES
#endif

#if BOOSTMROS_WORKAROUND(__MWERKS__, < 0x3202) \
    || BOOSTMROS_WORKAROUND(__EDG_VERSION__, <= 238) \
    || BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) \
    || BOOSTMROS_WORKAROUND(__DMC__, BOOSTMROS_TESTED_AT(0x840))
#   define BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER
#endif

// agurt, 10/nov/06: use enums for Borland (which cannot cope with static constants) 
// and GCC (which issues "unused variable" warnings when static constants are used 
// at a function scope)
#if BOOSTMROS_WORKAROUND(__BORLANDC__, BOOSTMROS_TESTED_AT(0x610)) \
    || (BOOSTMROS_MPL_CFG_GCC != 0) || (BOOSTMROS_MPL_CFG_GPU != 0) || defined(__PGI)
#   define BOOSTMROS_MPL_AUX_ASSERT_CONSTANT(T, expr) enum { expr }
#else
#   define BOOSTMROS_MPL_AUX_ASSERT_CONSTANT(T, expr) BOOSTMROS_STATIC_CONSTANT(T, expr)
#endif


BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN

struct failed {};

// agurt, 24/aug/04: MSVC 7.1 workaround here and below: return/accept 
// 'assert<false>' by reference; can't apply it unconditionally -- apparently it
// degrades the quality of GCC diagnostics
#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1310)
#   define AUX778076_ASSERT_ARG(x) x&
#else
#   define AUX778076_ASSERT_ARG(x) x
#endif

template< bool C >  struct assert        { typedef void* type; };
template<>          struct assert<false> { typedef AUX778076_ASSERT_ARG(assert) type; };

template< bool C >
int assertion_failed( typename assert<C>::type );

template< bool C >
struct assertion
{
    static int failed( assert<false> );
};

template<>
struct assertion<true>
{
    static int failed( void* );
};

struct assert_
{
#if !defined(BOOSTMROS_MPL_CFG_NO_DEFAULT_PARAMETERS_IN_NESTED_TEMPLATES)
    template< typename T1, typename T2 = na, typename T3 = na, typename T4 = na > struct types {};
#endif
    static assert_ const arg;
    enum relations { equal = 1, not_equal, greater, greater_equal, less, less_equal };
};


#if !defined(BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES)

bool operator==( failed, failed );
bool operator!=( failed, failed );
bool operator>( failed, failed );
bool operator>=( failed, failed );
bool operator<( failed, failed );
bool operator<=( failed, failed );

#if defined(__EDG_VERSION__)
template< bool (*)(failed, failed), long x, long y > struct assert_relation {};
#   define BOOSTMROS_MPL_AUX_ASSERT_RELATION(x, y, r) assert_relation<r,x,y>
#else
template< BOOSTMROS_MPL_AUX_NTTP_DECL(long, x), BOOSTMROS_MPL_AUX_NTTP_DECL(long, y), bool (*)(failed, failed) > 
struct assert_relation {};
#   define BOOSTMROS_MPL_AUX_ASSERT_RELATION(x, y, r) assert_relation<x,y,r>
#endif

#else // BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES

mrosboost::mpl::aux::weighted_tag<1>::type operator==( assert_, assert_ );
mrosboost::mpl::aux::weighted_tag<2>::type operator!=( assert_, assert_ );
mrosboost::mpl::aux::weighted_tag<3>::type operator>(  assert_, assert_ );
mrosboost::mpl::aux::weighted_tag<4>::type operator>=( assert_, assert_ );
mrosboost::mpl::aux::weighted_tag<5>::type operator<( assert_, assert_ );
mrosboost::mpl::aux::weighted_tag<6>::type operator<=( assert_, assert_ );

template< assert_::relations r, long x, long y > struct assert_relation {};

#endif 

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1700)

template<class Pred>
struct extract_assert_pred;

template<class Pred>
struct extract_assert_pred<void(Pred)> { typedef Pred type; };

template<class Pred>
struct eval_assert {
    typedef typename extract_assert_pred<Pred>::type P;
    typedef typename P::type p_type;
    typedef typename ::mrosboost::mpl::if_c<p_type::value,
        AUX778076_ASSERT_ARG(assert<false>),
        failed ************ P::************
    >::type type;
};

template<class Pred>
struct eval_assert_not {
    typedef typename extract_assert_pred<Pred>::type P;
    typedef typename P::type p_type;
    typedef typename ::mrosboost::mpl::if_c<!p_type::value,
        AUX778076_ASSERT_ARG(assert<false>),
        failed ************ ::mrosboost::mpl::not_<P>::************
    >::type type;
};

template< typename T >
T make_assert_arg();

#elif !defined(BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER)

template< bool > struct assert_arg_pred_impl { typedef int type; };
template<> struct assert_arg_pred_impl<true> { typedef void* type; };

template< typename P > struct assert_arg_pred
{
    typedef typename P::type p_type;
    typedef typename assert_arg_pred_impl< p_type::value >::type type;
};

template< typename P > struct assert_arg_pred_not
{
    typedef typename P::type p_type;
    BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( bool, p = !p_type::value );
    typedef typename assert_arg_pred_impl<p>::type type;
};

#if defined(BOOSTMROS_GCC) && BOOSTMROS_GCC >= 80000
#define BOOSTMROS_MPL_IGNORE_PARENTHESES_WARNING
#pragma GCC diagnostic push
#pragma GCC diagnostic ignored "-Wparentheses"
#endif

template< typename Pred >
failed ************ (Pred::************
      assert_arg( void (*)(Pred), typename assert_arg_pred<Pred>::type )
    );

template< typename Pred >
failed ************ (mrosboost::mpl::not_<Pred>::************
      assert_not_arg( void (*)(Pred), typename assert_arg_pred_not<Pred>::type )
    );

#ifdef BOOSTMROS_MPL_IGNORE_PARENTHESES_WARNING
#undef BOOSTMROS_MPL_IGNORE_PARENTHESES_WARNING
#pragma GCC diagnostic pop
#endif

template< typename Pred >
AUX778076_ASSERT_ARG(assert<false>)
assert_arg( void (*)(Pred), typename assert_arg_pred_not<Pred>::type );

template< typename Pred >
AUX778076_ASSERT_ARG(assert<false>)
assert_not_arg( void (*)(Pred), typename assert_arg_pred<Pred>::type );


#else // BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER
        
template< bool c, typename Pred > struct assert_arg_type_impl
{
    typedef failed      ************ Pred::* mwcw83_wknd;
    typedef mwcw83_wknd ************* type;
};

template< typename Pred > struct assert_arg_type_impl<true,Pred>
{
    typedef AUX778076_ASSERT_ARG(assert<false>) type;
};

template< typename Pred > struct assert_arg_type
    : assert_arg_type_impl< BOOSTMROS_MPL_AUX_VALUE_WKND(BOOSTMROS_MPL_AUX_NESTED_TYPE_WKND(Pred))::value, Pred >
{
};

template< typename Pred >
typename assert_arg_type<Pred>::type 
assert_arg(void (*)(Pred), int);

template< typename Pred >
typename assert_arg_type< mrosboost::mpl::not_<Pred> >::type 
assert_not_arg(void (*)(Pred), int);

#   if !defined(BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES)
template< long x, long y, bool (*r)(failed, failed) >
typename assert_arg_type_impl< false,BOOSTMROS_MPL_AUX_ASSERT_RELATION(x,y,r) >::type
assert_rel_arg( BOOSTMROS_MPL_AUX_ASSERT_RELATION(x,y,r) );
#   else
template< assert_::relations r, long x, long y >
typename assert_arg_type_impl< false,assert_relation<r,x,y> >::type
assert_rel_arg( assert_relation<r,x,y> );
#   endif

#endif // BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER

#undef AUX778076_ASSERT_ARG

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, == 1700)

// BOOSTMROS_MPL_ASSERT((pred<x,...>))

#define BOOSTMROS_MPL_ASSERT(pred) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
          mrosboost::mpl::assertion_failed<false>( \
              mrosboost::mpl::make_assert_arg< \
                  typename mrosboost::mpl::eval_assert<void pred>::type \
                >() \
            ) \
        ) \
    ) \
/**/

// BOOSTMROS_MPL_ASSERT_NOT((pred<x,...>))

#define BOOSTMROS_MPL_ASSERT_NOT(pred) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
          mrosboost::mpl::assertion_failed<false>( \
              mrosboost::mpl::make_assert_arg< \
                  typename mrosboost::mpl::eval_assert_not<void pred>::type \
                >() \
            ) \
        ) \
    ) \
/**/

#else

// BOOSTMROS_MPL_ASSERT((pred<x,...>))

#define BOOSTMROS_MPL_ASSERT(pred) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
          mrosboost::mpl::assertion_failed<false>( \
              mrosboost::mpl::assert_arg( (void (*) pred)0, 1 ) \
            ) \
        ) \
    ) \
/**/

// BOOSTMROS_MPL_ASSERT_NOT((pred<x,...>))

#if BOOSTMROS_WORKAROUND(BOOSTMROS_MSVC, <= 1300)
#   define BOOSTMROS_MPL_ASSERT_NOT(pred) \
enum { \
      BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
          mrosboost::mpl::assertion<false>::failed( \
              mrosboost::mpl::assert_not_arg( (void (*) pred)0, 1 ) \
            ) \
        ) \
}\
/**/
#else
#   define BOOSTMROS_MPL_ASSERT_NOT(pred) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
          mrosboost::mpl::assertion_failed<false>( \
              mrosboost::mpl::assert_not_arg( (void (*) pred)0, 1 ) \
            ) \
        ) \
   ) \
/**/
#endif

#endif

// BOOSTMROS_MPL_ASSERT_RELATION(x, ==|!=|<=|<|>=|>, y)

#if defined(BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES)

#   if !defined(BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER)
// agurt, 9/nov/06: 'enum' below is a workaround for gcc 4.0.4/4.1.1 bugs #29522 and #29518
#   define BOOSTMROS_MPL_ASSERT_RELATION_IMPL(counter, x, rel, y)      \
enum { BOOSTMROS_PP_CAT(mpl_assert_rel_value,counter) = (x rel y) }; \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,counter) = sizeof( \
        mrosboost::mpl::assertion_failed<BOOSTMROS_PP_CAT(mpl_assert_rel_value,counter)>( \
            (mrosboost::mpl::failed ************ ( mrosboost::mpl::assert_relation< \
                  mrosboost::mpl::assert_::relations( sizeof( \
                      mrosboost::mpl::assert_::arg rel mrosboost::mpl::assert_::arg \
                    ) ) \
                , x \
                , y \
                >::************)) 0 ) \
        ) \
    ) \
/**/
#   else
#   define BOOSTMROS_MPL_ASSERT_RELATION_IMPL(counter, x, rel, y)    \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assert_rel,counter) = sizeof( \
          mrosboost::mpl::assert_::arg rel mrosboost::mpl::assert_::arg \
        ) \
    ); \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( bool, BOOSTMROS_PP_CAT(mpl_assert_rel_value,counter) = (x rel y) ); \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,counter) = sizeof( \
        mrosboost::mpl::assertion_failed<BOOSTMROS_PP_CAT(mpl_assert_rel_value,counter)>( \
              mrosboost::mpl::assert_rel_arg( mrosboost::mpl::assert_relation< \
                  mrosboost::mpl::assert_::relations(BOOSTMROS_PP_CAT(mpl_assert_rel,counter)) \
                , x \
                , y \
                >() ) \
            ) \
        ) \
    ) \
/**/
#   endif

#   define BOOSTMROS_MPL_ASSERT_RELATION(x, rel, y) \
BOOSTMROS_MPL_ASSERT_RELATION_IMPL(BOOSTMROS_MPL_AUX_PP_COUNTER(), x, rel, y) \
/**/

#else // !BOOSTMROS_MPL_CFG_ASSERT_USE_RELATION_NAMES

#   if defined(BOOSTMROS_MPL_CFG_ASSERT_BROKEN_POINTER_TO_POINTER_TO_MEMBER)
#   define BOOSTMROS_MPL_ASSERT_RELATION(x, rel, y) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
        mrosboost::mpl::assertion_failed<(x rel y)>( mrosboost::mpl::assert_rel_arg( \
              mrosboost::mpl::BOOSTMROS_MPL_AUX_ASSERT_RELATION(x,y,(&mrosboost::mpl::operator rel))() \
            ) ) \
        ) \
    ) \
/**/
#   else
#   define BOOSTMROS_MPL_ASSERT_RELATION(x, rel, y) \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,BOOSTMROS_MPL_AUX_PP_COUNTER()) = sizeof( \
        mrosboost::mpl::assertion_failed<(x rel y)>( (mrosboost::mpl::failed ************ ( \
            mrosboost::mpl::BOOSTMROS_MPL_AUX_ASSERT_RELATION(x,y,(&mrosboost::mpl::operator rel))::************))0 ) \
        ) \
    ) \
/**/
#   endif

#endif


// BOOSTMROS_MPL_ASSERT_MSG( (pred<x,...>::value), USER_PROVIDED_MESSAGE, (types<x,...>) ) 

#if BOOSTMROS_WORKAROUND(__MWERKS__, BOOSTMROS_TESTED_AT(0x3202))
#   define BOOSTMROS_MPL_ASSERT_MSG_IMPL( counter, c, msg, types_ ) \
struct msg; \
typedef struct BOOSTMROS_PP_CAT(msg,counter) : mrosboost::mpl::assert_ \
{ \
    using mrosboost::mpl::assert_::types; \
    static mrosboost::mpl::failed ************ (msg::************ assert_arg()) types_ \
    { return 0; } \
} BOOSTMROS_PP_CAT(mpl_assert_arg,counter); \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,counter) = sizeof( \
        mrosboost::mpl::assertion<(c)>::failed( BOOSTMROS_PP_CAT(mpl_assert_arg,counter)::assert_arg() ) \
        ) \
    ) \
/**/
#else
#   define BOOSTMROS_MPL_ASSERT_MSG_IMPL( counter, c, msg, types_ )  \
struct msg; \
typedef struct BOOSTMROS_PP_CAT(msg,counter) : mrosboost::mpl::assert_ \
{ \
    static mrosboost::mpl::failed ************ (msg::************ assert_arg()) types_ \
    { return 0; } \
} BOOSTMROS_PP_CAT(mpl_assert_arg,counter); \
BOOSTMROS_MPL_AUX_ASSERT_CONSTANT( \
      std::size_t \
    , BOOSTMROS_PP_CAT(mpl_assertion_in_line_,counter) = sizeof( \
        mrosboost::mpl::assertion_failed<(c)>( BOOSTMROS_PP_CAT(mpl_assert_arg,counter)::assert_arg() ) \
        ) \
    ) \
/**/
#endif

#if 0
// Work around BOOSTMROS_MPL_ASSERT_MSG_IMPL generating multiple definition linker errors on VC++8.
// #if defined(BOOSTMROS_MSVC) && BOOSTMROS_MSVC < 1500
#   include <mros/boost/static_assert.hpp>
#   define BOOSTMROS_MPL_ASSERT_MSG( c, msg, types_ ) \
BOOSTMROS_STATIC_ASSERT_MSG( c, #msg ) \
/**/
#else
#   define BOOSTMROS_MPL_ASSERT_MSG( c, msg, types_ ) \
BOOSTMROS_MPL_ASSERT_MSG_IMPL( BOOSTMROS_MPL_AUX_PP_COUNTER(), c, msg, types_ ) \
/**/
#endif

#endif // BOOSTMROS_MPL_ASSERT_HPP_INCLUDED
