#ifndef __MROS_DIAGNOSTIC_UPDATER__DRIVER_H__
#define __MROS_DIAGNOSTIC_UPDATER__DRIVER_H__

#include <mros/mros.h>
#include <mros/diagnostic_updater/update_functions.h>
namespace mros
{
namespace diagnostic_updater
{
     
/**
 * \brief A class to facilitate making diagnostics for a topic using a
 * FrequencyStatus. 
 *
 * The word "headerless" in the class name refers to the fact that it is
 * mainly designed for use with messages that do not have a header, and
 * that cannot therefore be checked using a TimeStampStatus.
 */

class HeaderlessTopicDiagnostic : public CompositeDiagnosticTask
{
public:
/**
 * \brief Constructs a HeaderlessTopicDiagnostic. 
 *
 * \param name The name of the topic that is being diagnosed.
 *
 * \param diag The diagnostic_updater that the CompositeDiagnosticTask
 * should add itself to.
 *
 * \param freq The parameters for the FrequencyStatus class that will be
 * computing statistics.
 */
	
	HeaderlessTopicDiagnostic(
      std::string name,
      diagnostic_updater::Updater &diag,
      const diagnostic_updater::FrequencyStatusParam &freq) :
    CompositeDiagnosticTask(name + " topic status"), 
    freq_(freq)
  {
    addTask(&freq_);
    diag.add(*this);
  }

  virtual ~HeaderlessTopicDiagnostic()
  {}
  
  /**
	 * \brief Signals that a publication has occurred.
	 */

  virtual void tick()
  {
    freq_.tick();
  }
  
  /**
	 * \brief Clears the frequency statistics.
	 */

  virtual void clear_window()
  {
    freq_.clear();
  }

private:
  diagnostic_updater::FrequencyStatus freq_;
};

/**
 * \brief A class to facilitate making diagnostics for a topic using a
 * FrequencyStatus and TimeStampStatus. 
 */

class TopicDiagnostic : public HeaderlessTopicDiagnostic
{
public:
/**
 * \brief Constructs a TopicDiagnostic. 
 *
 * \param name The name of the topic that is being diagnosed.
 *
 * \param diag The diagnostic_updater that the CompositeDiagnosticTask
 * should add itself to.
 *
 * \param freq The parameters for the FrequencyStatus class that will be
 * computing statistics.
 *
 * \param stamp The parameters for the TimeStampStatus class that will be
 * computing statistics.
 */
	
  TopicDiagnostic(
      std::string name,
      diagnostic_updater::Updater &diag,
      const diagnostic_updater::FrequencyStatusParam &freq,
      const diagnostic_updater::TimeStampStatusParam &stamp) : 
    HeaderlessTopicDiagnostic(name, diag, freq), 
    stamp_(stamp)
  {
    addTask(&stamp_);
  }
  
  virtual ~TopicDiagnostic()
  {}
  
  /**
	 * This method should never be called on a TopicDiagnostic as a timestamp
	 * is needed to collect the timestamp diagnostics. It is defined here to
	 * prevent the inherited tick method from being used accidentally.
	 */
	virtual void tick() { mros_log_fatal("tick(void) has been called on a TopicDiagnostic. This is never correct. Use tick(ros::Time &) instead."); }

  /**
	 * \brief Collects statistics and publishes the message.
	 *
	 * \param stamp Timestamp to use for interval computation by the
	 * TimeStampStatus class.
	 */
  virtual void tick(const mros::Time &stamp)
  {
    stamp_.tick(stamp);
    HeaderlessTopicDiagnostic::tick();
  }
  
private:
  TimeStampStatus stamp_;
};

/**
 * \brief A TopicDiagnostic combined with a ros::Publisher.
 *
 * For a standard ros::Publisher, this class allows the ros::Publisher and
 * the TopicDiagnostic to be combined for added convenience.
 */

template<class T>
class DiagnosedPublisher : public TopicDiagnostic
{
public:
/**
 * \brief Constructs a DiagnosedPublisher. 
 *
 * \param pub The publisher on which statistics are being collected.
 *
 * \param diag The diagnostic_updater that the CompositeDiagnosticTask
 * should add itself to.
 *
 * \param freq The parameters for the FrequencyStatus class that will be
 * computing statistics.
 *
 * \param stamp The parameters for the TimeStampStatus class that will be
 * computing statistics.
 */
	
  DiagnosedPublisher(mros::Publisher* pub,
      diagnostic_updater::Updater &diag, 
      const diagnostic_updater::FrequencyStatusParam &freq, 
      const diagnostic_updater::TimeStampStatusParam &stamp) : 
    TopicDiagnostic(pub->getTopic(), diag, freq, stamp),
    publisher_(pub)
  {}

  virtual ~DiagnosedPublisher()
  {}
  
  /**
	 * \brief Collects statistics and publishes the message.
	 *
	 * The timestamp to be used by the TimeStampStatus class will be
	 * extracted from message.header.stamp.
	 */
	virtual void publish(const std::shared_ptr<T>& message) {
		tick(message->header.stamp); publisher_->publish(message); }
 
  /**
	 * \brief Collects statistics and publishes the message.
	 *
	 * The timestamp to be used by the TimeStampStatus class will be
	 * extracted from message.header.stamp.
	 */
	virtual void publish(const T& message) { tick(message.header.stamp);
		publisher_->publish(message); }

  /**
	 * \brief Returns the publisher.
	 */
  mros::Publisher* getPublisher() const
  {
    return publisher_;
  }

  /**
	 * \brief Changes the publisher.
	 */
  void setPublisher(mros::Publisher* pub)
  {
    publisher_ = pub;
  }

private:
  mros::Publisher* publisher_;
};

}
}
#endif
