#ifndef MROS_FILTERS_MEAN_HPP_
#define MROS_FILTERS_MEAN_HPP_

#include <stdint.h>
#include <cstring>
#include <stdio.h>

#include <memory>

#include "mros/filters/filter_base.hpp"
#include "mros/static_assert.h"

#include "mros/filters/realtime_circular_buffer.hpp"

namespace mros
{
namespace filters
{

/** \brief A mean filter which works on doubles.
 *
 */
template <typename T>
class MeanFilter: public FilterBase <T>
{
public:
  /** \brief Construct the filter with the expected width and height */
  MeanFilter();

  /** \brief Destructor to clean up
   */
  ~MeanFilter();

  virtual bool configure();

  /** \brief Update the filter and return the data seperately
   * \param data_in T array with length width
   * \param data_out T array with length width
   */
  virtual bool update( const T & data_in, T& data_out);
  
protected:
  std::unique_ptr<RealtimeCircularBuffer<T > > data_storage_; ///< Storage for data between updates
  uint32_t last_updated_row_;                     ///< The last row to have been updated by the filter
  T temp_; /// Temporary storage
  uint32_t number_of_observations_;             ///< Number of observations over which to filter
  
};


template <typename T>
MeanFilter<T>::MeanFilter():
  number_of_observations_(0)
{
}

template <typename T>
bool MeanFilter<T>::configure()
{
  
  if (!FilterBase<T>::getParam(std::string("number_of_observations"), number_of_observations_))
  {
    mros_log_error("MeanFilter did not find param number_of_observations");
    return false;
  }
  
  data_storage_.reset(new RealtimeCircularBuffer<T >(number_of_observations_, temp_));

  return true;
}

template <typename T>
MeanFilter<T>::~MeanFilter()
{
}


template <typename T>
bool MeanFilter<T>::update(const T & data_in, T& data_out)
{
  //update active row
  if (last_updated_row_ >= number_of_observations_ - 1)
    last_updated_row_ = 0;
  else
    last_updated_row_++;

  data_storage_->push_back(data_in);


  unsigned int length = data_storage_->size();
  
  data_out = 0;
  for (uint32_t row = 0; row < length; row ++)
  {
    data_out += data_storage_->at(row);
  }
  data_out /= length;
  

  return true;
}

/** \brief A mean filter which works on double arrays.
 *
 */
template <typename T>
class MultiChannelMeanFilter: public MultiChannelFilterBase <T>
{
public:
  /** \brief Construct the filter with the expected width and height */
  MultiChannelMeanFilter();

  /** \brief Destructor to clean up
   */
  ~MultiChannelMeanFilter();

  virtual bool configure();

  /** \brief Update the filter and return the data seperately
   * \param data_in T array with length width
   * \param data_out T array with length width
   */
  virtual bool update( const std::vector<T> & data_in, std::vector<T>& data_out);
  
protected:
  std::unique_ptr<RealtimeCircularBuffer<std::vector<T> > > data_storage_; ///< Storage for data between updates
  uint32_t last_updated_row_;                     ///< The last row to have been updated by the filter

  std::vector<T> temp;  //used for preallocation and copying from non vector source

  uint32_t number_of_observations_;             ///< Number of observations over which to filter
  using MultiChannelFilterBase<T>::number_of_channels_;           ///< Number of elements per observation

  
  
};


template <typename T>
MultiChannelMeanFilter<T>::MultiChannelMeanFilter():
  number_of_observations_(0)
{
}

template <typename T>
bool MultiChannelMeanFilter<T>::configure()
{
  
  if (!FilterBase<T>::getParam("number_of_observations", number_of_observations_))
  {
    mros_log_error("MultiChannelMeanFilter did not find param number_of_observations");
    return false;
  }
  
  temp.resize(number_of_channels_);
  data_storage_.reset(new RealtimeCircularBuffer<std::vector<T> >(number_of_observations_, temp));

  return true;
}

template <typename T>
MultiChannelMeanFilter<T>::~MultiChannelMeanFilter()
{
}


template <typename T>
bool MultiChannelMeanFilter<T>::update(const std::vector<T> & data_in, std::vector<T>& data_out)
{
  if (data_in.size() != number_of_channels_ || data_out.size() != number_of_channels_)
  {
    mros_log_error("Configured with wrong size config:%d in:%d out:%d", number_of_channels_, (int)data_in.size(), (int)data_out.size());
    return false;
  }

  //update active row
  if (last_updated_row_ >= number_of_observations_ - 1)
    last_updated_row_ = 0;
  else
    last_updated_row_++;

  data_storage_->push_back(data_in);


  unsigned int length = data_storage_->size();
  
  //Return each value
  for (uint32_t i = 0; i < number_of_channels_; i++)
  {
    data_out[i] = 0;
    for (uint32_t row = 0; row < length; row ++)
    {
      data_out[i] += data_storage_->at(row)[i];
    }
    data_out[i] /= length;
  }

  return true;
}

}
}
#endif// MROS_FILTERS_MEAN_HPP_
