#ifndef MROS_FILTERS_PARAM_TEST_HPP_
#define MROS_FILTERS_PARAM_TEST_HPP_

#include <stdint.h>
#include <cstring>
#include <stdio.h>

#include "mros/filters/filter_base.hpp"
#include "mros/static_assert.h"

namespace mros
{
namespace filters
{

/** \brief A mean filter which works on doubles.
 *
 */
template <typename T>
class ParamTest: public FilterBase <T>
{
public:
  /** \brief Construct the filter with the expected width and height */
  ParamTest();

  /** \brief Destructor to clean up
   */
  ~ParamTest();

  virtual bool configure();

  /** \brief Update the filter and return the data seperately
   * \param data_in T array with length width
   * \param data_out T array with length width
   */
  virtual bool update( const T & data_in, T& data_out);
  
protected:
  
};


template <typename T>
ParamTest<T>::ParamTest()
{
}

template <typename T>
bool ParamTest<T>::configure()
{
  return true;
}

template <typename T>
ParamTest<T>::~ParamTest()
{
}


template <typename T>
bool ParamTest<T>::update(const T & /*data_in*/, T& data_out)
{
  T temp;
  this->getParam("key", temp);
  data_out = temp;
  return true;
}
}
}
#endif
