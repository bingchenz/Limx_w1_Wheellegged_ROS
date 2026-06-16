#ifndef MROSBAG_TIME_TRANSLATOR_H
#define MROSBAG_TIME_TRANSLATOR_H

#include "mros/macros.h"
#include "mros/os/time.h"
#include "mros/bag/macros.h"

namespace mrosbag {

//! Helper class for translating between two times
/*!
 * The time translator can be configured with a Real start time, a
 * Translated start time, and a time scale.
 * 
 * It will convert a time from a series starting at realStartTime to a
 * comparable time series instead starting at translatedStartTime.
 * All durations in the time-sequence as scaled by 1/(timeScale).
 *
 * That is, a time-sequence with time-scale 2 will finish twice as
 * quickly.
 */
class MROS_DllAPI TimeTranslator
{
public:
    TimeTranslator();

    void      setTimeScale(double const& s);
    void      setRealStartTime(mros::Time const& t);
    void      setTranslatedStartTime(mros::Time const& t);  //!< Increments the translated start time by shift.  Useful for pausing.
    void      shift(mros::Duration const& d);               //!< Increments the translated start time by shift.  Useful for pausing.
    mros::Time translate(mros::Time const& t);

private:
    double    time_scale_;
    mros::Time real_start_;
    mros::Time translated_start_;
};

} // namespace mrosbag

#endif
