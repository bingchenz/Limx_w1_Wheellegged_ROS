#ifndef MROS_FILTERS_MEAN_HPP_
#define MROS_FILTERS_MEAN_HPP_

#include <stdint.h>
#include <cstring>
#include <stdio.h>

#include "mros/filters/filter_base.hpp"

namespace mros
{
namespace filters
{

/** \brief A increment filter which works on doubles.
 *
 */
template <typename T>
class IncrementFilter: public FilterBase <T>
{
public:
  /** \brief Construct the filter with the expected width and height */
  IncrementFilter();

  /** \brief Destructor to clean up
   */
  ~IncrementFilter();

  virtual bool configure();

  /** \brief Update the filter and return the data seperately
   * \param data_in T array with length width
   * \param data_out T array with length width
   */
  virtual bool update( const T & data_in, T& data_out);
  
};


template <typename T>
IncrementFilter<T>::IncrementFilter()
{
}

template <typename T>
bool IncrementFilter<T>::configure()
{
    
  return true;
}

template <typename T>
IncrementFilter<T>::~IncrementFilter()
{
}


template <typename T>
bool IncrementFilter<T>::update(const T & data_in, T& data_out)
{
  data_out = data_in + 1;  

  return true;
}

/** \brief A increment filter which works on arrays.
 *
 */
template <typename T>
class MultiChannelIncrementFilter: public MultiChannelFilterBase <T>
{
public:
  /** \brief Construct the filter with the expected width and height */
  MultiChannelIncrementFilter();

  /** \brief Destructor to clean up
   */
  ~MultiChannelIncrementFilter();

  virtual bool configure();

  /** \brief Update the filter and return the data seperately
   * \param data_in T array with length width
   * \param data_out T array with length width
   */
  virtual bool update( const std::vector<T> & data_in, std::vector<T>& data_out);
  
protected:
  using MultiChannelFilterBase<T>::number_of_channels_;           ///< Number of elements per observation

  
  
};


template <typename T>
MultiChannelIncrementFilter<T>::MultiChannelIncrementFilter()
{
}

template <typename T>
bool MultiChannelIncrementFilter<T>::configure()
{
  
  return true;
}

template <typename T>
MultiChannelIncrementFilter<T>::~MultiChannelIncrementFilter()
{
}


template <typename T>
bool MultiChannelIncrementFilter<T>::update(const std::vector<T> & data_in, std::vector<T>& data_out)
{
  if (data_in.size() != number_of_channels_ || data_out.size() != number_of_channels_)
  {
    mros_log_error("Configured with wrong size config:%d in:%d out:%d", number_of_channels_, (int)data_in.size(), (int)data_out.size());
    return false;
  }


  //Return each value
  for (uint32_t i = 0; i < number_of_channels_; i++)
  {
    data_out[i] = data_in[i] + 1;
  }

  return true;
}

}
}
#endif// MROS_FILTERS_MEAN_HPP_
