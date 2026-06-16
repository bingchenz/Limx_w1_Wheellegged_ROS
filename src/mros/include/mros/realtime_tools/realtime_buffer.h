#ifndef MROS_REALTIME_TOOLS__REALTIME_BUFFER_H_
#define MROS_REALTIME_TOOLS__REALTIME_BUFFER_H_

#include <chrono>
#include <mutex>
#include <thread>

namespace mros
{
namespace realtime_tools
{

template <class T>
class RealtimeBuffer
{
 typedef std::shared_ptr<T> RealtimeBufferPtr;
 typedef std::shared_ptr<T const> RealtimeBufferConstPtr;
 public:
  RealtimeBuffer()
    : new_data_available_(false)
  {
    // allocate memory
    non_realtime_data_ = std::shared_ptr<T>(new T());
    realtime_data_ = std::shared_ptr<T>(new T());
  }

  /**
   * @brief Constructor for objects that don't have
   * a default constructor
   * @param data The object to use as default value
   */
  RealtimeBuffer(const T& data)
  {
    // allocate memory
    non_realtime_data_ = std::shared_ptr<T>(new T(data));
    realtime_data_ = std::shared_ptr<T>(new T(data));
  }

  ~RealtimeBuffer()
  {
  }

  RealtimeBuffer(const RealtimeBuffer &source)
  {
    // allocate memory
    non_realtime_data_ = std::shared_ptr<T>(new T());
    realtime_data_ = std::shared_ptr<T>(new T());

    // Copy the data from old RTB to new RTB
    writeFromNonRT(source.readFromNonRT());
  }

  /*!
   * @brief Custom assignment operator
   */
  RealtimeBuffer &operator =(const RealtimeBuffer& source)
  {
    if (this == &source)
      return *this;

    // Copy the data from old RTB to new RTB
    writeFromNonRT(source.readFromNonRT());

    return *this;
  }

  RealtimeBufferConstPtr readFromRT()
  {
    // Check if the data is currently being written to (is locked)
    std::unique_lock<std::mutex> guard(mutex_, std::try_to_lock);
    if (guard.owns_lock())
    {
      // swap pointers
      if (new_data_available_)
      {
        RealtimeBufferConstPtr tmp = realtime_data_;
        realtime_data_ = non_realtime_data_;
        non_realtime_data_ = tmp;
        new_data_available_ = false;
      }
    }
    return realtime_data_;
  }

  RealtimeBufferConstPtr readFromNonRT() const
  {
    std::lock_guard<std::mutex> guard(mutex_);

    if (new_data_available_)
      return non_realtime_data_;
    else
      return realtime_data_;
  }

  void writeFromNonRT(const T& data)
  {
#ifdef NON_POLLING
    std::lock_guard<std::mutex> guard(mutex_);
#else
    std::unique_lock<std::mutex> guard(mutex_, std::try_to_lock);
    while (!guard.owns_lock()) {
      std::this_thread::sleep_for(std::chrono::microseconds(500));
      guard.try_lock();
    }
#endif

    // copy data into non-realtime buffer
    non_realtime_data_ = std::shared_ptr<T>(new T(data));
    new_data_available_ = true;
  }
  
  void writeFromNonRT(const RealtimeBufferConstPtr& data)
  {
#ifdef NON_POLLING
    std::lock_guard<std::mutex> guard(mutex_);
#else
    std::unique_lock<std::mutex> guard(mutex_, std::try_to_lock);
    while (!guard.owns_lock()) {
      std::this_thread::sleep_for(std::chrono::microseconds(500));
      guard.try_lock();
    }
#endif

    // copy data into non-realtime buffer
    non_realtime_data_ = data;
    new_data_available_ = true;
  }
  
  void writeFromNonRT(const RealtimeBufferPtr& data)
  {
#ifdef NON_POLLING
    std::lock_guard<std::mutex> guard(mutex_);
#else
    std::unique_lock<std::mutex> guard(mutex_, std::try_to_lock);
    while (!guard.owns_lock()) {
      std::this_thread::sleep_for(std::chrono::microseconds(500));
      guard.try_lock();
    }
#endif

    // copy data into non-realtime buffer
    non_realtime_data_ = data;
    new_data_available_ = true;
  }

  void initRT(const T& data)
  {
    non_realtime_data_ = std::shared_ptr<T>(new T(data)); 
    realtime_data_ = std::shared_ptr<T>(new T(data));   
  }

 private:

  RealtimeBufferConstPtr realtime_data_;
  RealtimeBufferConstPtr non_realtime_data_;
  bool new_data_available_;

  // Set as mutable so that readFromNonRT() can be performed on a const buffer
  mutable std::mutex mutex_;

}; // class
}
}// namespace

#endif
