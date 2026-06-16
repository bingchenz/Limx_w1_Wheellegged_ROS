#ifndef MROSBAG_BAG_PLAYER_H
#define MROSBAG_BAG_PLAYER_H
#include "mros/bag/bag.h"
#include "mros/bag/view.h"
#include "mros/macros.h"

namespace mrosbag 
{


// A helper struct
struct MROS_DllAPI BagCallback
{
    virtual ~BagCallback() {};
    virtual void call(MessageInstance m) = 0;
};

// A helper class for the callbacks
template<class T>
class MROS_DllAPI BagCallbackT : public BagCallback
{
public:
    typedef std::function<void (const std::shared_ptr<const T>&)> Callback;

    BagCallbackT(Callback cb) :
        cb_(cb)
    {}

    void call(MessageInstance m) {
        cb_(m.instantiate<T>());
    }

private:
    Callback cb_;
};


/* A class for playing back bag files at an API level. It supports
   relatime, as well as accelerated and slowed playback. */
class MROS_DllAPI BagPlayer
{
public:
  /* Constructor expecting the filename of a bag */
  BagPlayer(const std::string &filename) throw(BagException);

  /* Register a callback for a specific topic and type */
  template<class T>
  void register_callback(const std::string &topic,
                         typename BagCallbackT<T>::Callback f);

  /* Unregister a callback for a topic already registered */
  void unregister_callback(const std::string &topic);

  /* Set the time in the bag to start.  
   * Default is the first message */
  void set_start(const mros::Time &start);

  /* Set the time in the bag to stop. 
   * Default is the last message */
  void set_end(const mros::Time &end);

  /* Set the speed to playback.  1.0 is the default. 
   * 2.0 would be twice as fast, 0.5 is half realtime.  */
  void set_playback_speed(double scale);

  /* Start playback of the bag file using the parameters previously
     set */
  void start_play();
  
  /* Get the current time of the playback */
  mros::Time get_time();

  // Destructor
  virtual ~BagPlayer();
  

  // The bag file interface loaded in the constructor. 
  Bag bag;
  
private:
    mros::Time real_time(const mros::Time &msg_time);

    std::map<std::string, BagCallback *> cbs_;
    mros::Time bag_start_;
    mros::Time bag_end_;
    mros::Time last_message_time_;
    double playback_speed_;
    mros::Time play_start_;
};

template<class T>
void BagPlayer::register_callback(const std::string &topic,
        typename BagCallbackT<T>::Callback cb) {
    cbs_[topic] = new BagCallbackT<T>(cb);
}

}

#endif
