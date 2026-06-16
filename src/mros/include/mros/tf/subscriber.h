#ifndef MROS_MESSAGE_FILTERS_SUBSCRIBER_H
#define MROS_MESSAGE_FILTERS_SUBSCRIBER_H

#include <mros/mros.h>
#include <thread>
#include "mros/tf/connection.h"
#include "mros/tf/simple_filter.h"
#include <mros/tf/message_event.h>

namespace mros
{
namespace tf
{
class SubscriberBase {
public:
  virtual std::string getTopic() const = 0;
  virtual void unsubscribe() = 0;
  virtual void subscribe() = 0;
};

template<class M>
class Subscriber : public mros::tf::SimpleFilter<M>, public mros::tf::SubscriberBase
{
public:
  typedef std::shared_ptr<M const> MConstPtr;
  typedef mros::tf::MessageEvent<M const> EventType;

  Subscriber() = delete;

  /**
   * \brief Constructor
   *
   * \param topic The topic to subscribe to.
   * \param queue_size The subscription queue size
   */
  Subscriber(const std::string& topic) 
  : topic_(topic)
  , sub_(new mros::Subscriber<M, Subscriber<M> >(topic, &Subscriber<M>::incomingMessage, this)) {
    mros::nh()->subscribe(*sub_);
  }

  ~Subscriber() {
    delete sub_;
  }

  virtual std::string getTopic() const {
    return sub_->getTopic();
  }

  virtual void unsubscribe() {
    sub_->setEnabled(false);
  }

  virtual void subscribe() {
    sub_->setEnabled(true);
  }

  /**
   * \brief Does nothing.  Provided so that Subscriber may be used in a message_filters::Chain
   */
  template<typename F>
  void connectInput(F& f)
  {
    (void)f;
  }

  /**
   * \brief Does nothing.  Provided so that Subscriber may be used in a message_filters::Chain
   */
  void connectInput(std::string topic)
  {
    (void)topic;
  }

  /**
   * \brief Does nothing.  Provided so that Subscriber may be used in a message_filters::Chain
   */
  void add(const EventType& e)
  {
    (void)e;
  }

private:
  void incomingMessage(const MConstPtr& message)
  {
    this->signalMessage(mros::tf::MessageEvent<M>(message));
  }

  mros::Subscriber<M, Subscriber<M> > *sub_;
  std::string topic_;
};
}
}

#endif
