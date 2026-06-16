# /* **************************************************************************
#  *                                                                          *
#  *     (C) Copyright Edward Diener 2014,2019.
#  *     Distributed under the Boost Software License, Version 1.0. (See
#  *     accompanying file LICENSE_1_0.txt or copy at
#  *     http://www.boost.org/LICENSE_1_0.txt)
#  *                                                                          *
#  ************************************************************************** */
#
# /* See http://www.boost.org for most recent version. */
#
# ifndef BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_VARIADIC_HPP
# define BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_VARIADIC_HPP
#
# include <mros/boost/preprocessor/config/config.hpp>
#
# if BOOSTMROS_PP_VARIADICS
#
# include <mros/boost/preprocessor/punctuation/is_begin_parens.hpp>
# include <mros/boost/preprocessor/facilities/detail/is_empty.hpp>
#
#if BOOSTMROS_PP_VARIADICS_MSVC && _MSC_VER <= 1400
#
#define BOOSTMROS_PP_IS_EMPTY(param) \
    BOOSTMROS_PP_DETAIL_IS_EMPTY_IIF \
      ( \
      BOOSTMROS_PP_IS_BEGIN_PARENS \
        ( \
        param \
        ) \
      ) \
      ( \
      BOOSTMROS_PP_IS_EMPTY_ZERO, \
      BOOSTMROS_PP_DETAIL_IS_EMPTY_PROCESS \
      ) \
    (param) \
/**/
#define BOOSTMROS_PP_IS_EMPTY_ZERO(param) 0
# else
# if defined(__cplusplus) && __cplusplus > 201703L
# include <mros/boost/preprocessor/variadic/has_opt.hpp>
#define BOOSTMROS_PP_IS_EMPTY(...) \
    BOOSTMROS_PP_DETAIL_IS_EMPTY_IIF \
      ( \
      BOOSTMROS_PP_VARIADIC_HAS_OPT() \
      ) \
      ( \
      BOOSTMROS_PP_IS_EMPTY_OPT, \
      BOOSTMROS_PP_IS_EMPTY_NO_OPT \
      ) \
    (__VA_ARGS__) \
/**/
#define BOOSTMROS_PP_IS_EMPTY_FUNCTION2(...) \
    __VA_OPT__(0,) 1 \
/**/
#define BOOSTMROS_PP_IS_EMPTY_FUNCTION(...) \
    BOOSTMROS_PP_IS_EMPTY_FUNCTION2(__VA_ARGS__) \
/**/
#define BOOSTMROS_PP_IS_EMPTY_OPT(...) \
    BOOSTMROS_PP_VARIADIC_HAS_OPT_ELEM0(BOOSTMROS_PP_IS_EMPTY_FUNCTION(__VA_ARGS__),) \
/**/
# else
#define BOOSTMROS_PP_IS_EMPTY(...) \
    BOOSTMROS_PP_IS_EMPTY_NO_OPT(__VA_ARGS__) \
/**/
# endif /* defined(__cplusplus) && __cplusplus > 201703L */
#define BOOSTMROS_PP_IS_EMPTY_NO_OPT(...) \
    BOOSTMROS_PP_DETAIL_IS_EMPTY_IIF \
      ( \
      BOOSTMROS_PP_IS_BEGIN_PARENS \
        ( \
        __VA_ARGS__ \
        ) \
      ) \
      ( \
      BOOSTMROS_PP_IS_EMPTY_ZERO, \
      BOOSTMROS_PP_DETAIL_IS_EMPTY_PROCESS \
      ) \
    (__VA_ARGS__) \
/**/
#define BOOSTMROS_PP_IS_EMPTY_ZERO(...) 0
# endif /* BOOSTMROS_PP_VARIADICS_MSVC && _MSC_VER <= 1400 */
# endif /* BOOSTMROS_PP_VARIADICS */
# endif /* BOOSTMROS_PREPROCESSOR_FACILITIES_IS_EMPTY_VARIADIC_HPP */
