
#ifndef MROS_INTERACTIVE_MARKERS_STATE_MACHINE_H_
#define MROS_INTERACTIVE_MARKERS_STATE_MACHINE_H_

#include <mros/mros.h>

namespace mros
{
namespace interactive_markers
{

// Helper class for state management
template<class StateT>
class StateMachine
{
public:
  StateMachine( std::string name, StateT init_state );
  StateMachine& operator=( StateT state );
  operator StateT();
  mros::Duration getDuration();
private:
  StateT state_;
  mros::Time chg_time_;
  std::string name_;
};

template<class StateT>
StateMachine<StateT>::StateMachine( std::string name, StateT init_state )
: state_(init_state)
, chg_time_(mros::Time::now())
, name_(name)
{
};

template<class StateT>
StateMachine<StateT>& StateMachine<StateT>::operator=( StateT state )
{
  if ( state_ != state )
  {
    mros_log_debug( "Setting state of %s to %lu", name_.c_str(), (int64_t)state );
    state_ = state;
    chg_time_=mros::Time::now();
  }
  return *this;
}

template<class StateT>
mros::Duration StateMachine<StateT>::getDuration()
{
  return mros::Time::now()-chg_time_;
}

template<class StateT>
StateMachine<StateT>::operator StateT()
{
  return state_;
}

}
}
#endif /* MROS_STATE_MACHINE_H_ */
