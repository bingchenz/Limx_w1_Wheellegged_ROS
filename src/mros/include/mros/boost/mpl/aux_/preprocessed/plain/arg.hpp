
// Copyright Peter Dimov 2001-2002
// Copyright Aleksey Gurtovoy 2001-2004
//
// Distributed under the Boost Software License, Version 1.0. 
// (See accompanying file LICENSE_1_0.txt or copy at 
// http://www.boost.org/LICENSE_1_0.txt)
//

// Preprocessed version of "mros/boost/mpl/arg.hpp" header
// -- DO NOT modify by hand!

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_OPEN
template<> struct arg< -1 >
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = -1);
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U1 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

template<> struct arg<1>
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = 1);
    typedef arg<2> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U1 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

template<> struct arg<2>
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = 2);
    typedef arg<3> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U2 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

template<> struct arg<3>
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = 3);
    typedef arg<4> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U3 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

template<> struct arg<4>
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = 4);
    typedef arg<5> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U4 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

template<> struct arg<5>
{
    BOOSTMROS_STATIC_CONSTANT(int, value  = 5);
    typedef arg<6> next;
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, tag)
    BOOSTMROS_MPL_AUX_ARG_TYPEDEF(na, type)

    template<
          typename U1 = na, typename U2 = na, typename U3 = na
        , typename U4 = na, typename U5 = na
        >
    struct apply
    {
        typedef U5 type;
        BOOSTMROS_MPL_AUX_ASSERT_NOT_NA(type);
    };
};

BOOSTMROS_MPL_AUX_NONTYPE_ARITY_SPEC(1,int, arg)

BOOSTMROS_MPL_AUX_ADL_BARRIER_NAMESPACE_CLOSE
