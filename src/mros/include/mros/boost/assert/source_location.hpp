#ifndef BOOSTMROS_ASSERT_SOURCE_LOCATION_HPP_INCLUDED
#define BOOSTMROS_ASSERT_SOURCE_LOCATION_HPP_INCLUDED

//  http://www.boost.org/libs/assert
//
//  Copyright 2019 Peter Dimov
//  Distributed under the Boost Software License, Version 1.0.
//  http://www.boost.org/LICENSE_1_0.txt

#include <mros/boost/current_function.hpp>
#include <mros/boost/config.hpp>
#include <mros/boost/cstdint.hpp>
#include <iosfwd>

namespace mrosboost
{

struct source_location
{
private:

    char const * file_;
    char const * function_;
    mrosboost::uint_least32_t line_;
    mrosboost::uint_least32_t column_;

public:

    BOOSTMROS_CONSTEXPR source_location() BOOSTMROS_NOEXCEPT: file_( "(unknown)" ), function_( "(unknown)" ), line_( 0 ), column_( 0 )
    {
    }

    BOOSTMROS_CONSTEXPR source_location( char const * file, mrosboost::uint_least32_t ln, char const * function, mrosboost::uint_least32_t col = 0 ) BOOSTMROS_NOEXCEPT: file_( file ), function_( function ), line_( ln ), column_( col )
    {
    }

    BOOSTMROS_CONSTEXPR char const * file_name() const BOOSTMROS_NOEXCEPT
    {
        return file_;
    }

    BOOSTMROS_CONSTEXPR char const * function_name() const BOOSTMROS_NOEXCEPT
    {
        return function_;
    }

    BOOSTMROS_CONSTEXPR mrosboost::uint_least32_t line() const BOOSTMROS_NOEXCEPT
    {
        return line_;
    }

    BOOSTMROS_CONSTEXPR mrosboost::uint_least32_t column() const BOOSTMROS_NOEXCEPT
    {
        return column_;
    }
};

template<class E, class T> std::basic_ostream<E, T> & operator<<( std::basic_ostream<E, T> & os, source_location const & loc )
{
    os.width( 0 );

    if( loc.line() == 0 )
    {
        os << "(unknown source location)";
    }
    else
    {
        os << loc.file_name() << ':' << loc.line();

        if( loc.column() )
        {
            os << ':' << loc.column();
        }

        os << ": in function '" << loc.function_name() << '\'';
    }

    return os;
}

} // namespace mrosboost

#if defined( BOOSTMROS_DISABLE_CURRENT_LOCATION )

#  define BOOSTMROS_CURRENT_LOCATION ::mrosboost::source_location()

#else

#  define BOOSTMROS_CURRENT_LOCATION ::mrosboost::source_location(__FILE__, __LINE__, BOOSTMROS_CURRENT_FUNCTION)

#endif

#endif // #ifndef BOOSTMROS_ASSERT_SOURCE_LOCATION_HPP_INCLUDED
