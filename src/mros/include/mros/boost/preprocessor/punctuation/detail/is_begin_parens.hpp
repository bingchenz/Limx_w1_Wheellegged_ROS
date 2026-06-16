# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Edward Diener 2014.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
#ifndef BOOSTMROS_PREPROCESSOR_DETAIL_IS_BEGIN_PARENS_HPP
#define BOOSTMROS_PREPROCESSOR_DETAIL_IS_BEGIN_PARENS_HPP

#if BOOSTMROS_PP_VARIADICS_MSVC

#include <mros/boost/preprocessor/facilities/empty.hpp>

#define BOOSTMROS_PP_DETAIL_VD_IBP_CAT(a, b) BOOSTMROS_PP_DETAIL_VD_IBP_CAT_I(a, b)
#define BOOSTMROS_PP_DETAIL_VD_IBP_CAT_I(a, b) BOOSTMROS_PP_DETAIL_VD_IBP_CAT_II(a ## b)
#define BOOSTMROS_PP_DETAIL_VD_IBP_CAT_II(res) res

#define BOOSTMROS_PP_DETAIL_IBP_SPLIT(i, ...) \
    BOOSTMROS_PP_DETAIL_VD_IBP_CAT(BOOSTMROS_PP_DETAIL_IBP_PRIMITIVE_CAT(BOOSTMROS_PP_DETAIL_IBP_SPLIT_,i)(__VA_ARGS__),BOOSTMROS_PP_EMPTY()) \
/**/

#define BOOSTMROS_PP_DETAIL_IBP_IS_VARIADIC_C(...) 1 1

#else

#define BOOSTMROS_PP_DETAIL_IBP_SPLIT(i, ...) \
    BOOSTMROS_PP_DETAIL_IBP_PRIMITIVE_CAT(BOOSTMROS_PP_DETAIL_IBP_SPLIT_,i)(__VA_ARGS__) \
/**/

#define BOOSTMROS_PP_DETAIL_IBP_IS_VARIADIC_C(...) 1

#endif /* BOOSTMROS_PP_VARIADICS_MSVC */

#define BOOSTMROS_PP_DETAIL_IBP_SPLIT_0(a, ...) a
#define BOOSTMROS_PP_DETAIL_IBP_SPLIT_1(a, ...) __VA_ARGS__

#define BOOSTMROS_PP_DETAIL_IBP_CAT(a, ...) BOOSTMROS_PP_DETAIL_IBP_PRIMITIVE_CAT(a,__VA_ARGS__)
#define BOOSTMROS_PP_DETAIL_IBP_PRIMITIVE_CAT(a, ...) a ## __VA_ARGS__

#define BOOSTMROS_PP_DETAIL_IBP_IS_VARIADIC_R_1 1,
#define BOOSTMROS_PP_DETAIL_IBP_IS_VARIADIC_R_BOOSTMROS_PP_DETAIL_IBP_IS_VARIADIC_C 0,

#endif /* BOOSTMROS_PREPROCESSOR_DETAIL_IS_BEGIN_PARENS_HPP */
