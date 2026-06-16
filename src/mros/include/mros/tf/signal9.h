#ifndef MROS_TF_SIGNAL9_H
#define MROS_TF_SIGNAL9_H

#include <mros/tf/noncopyable.h>

#include "mros/tf/connection.h"
#include "mros/tf/null_types.h"
#include <mros/tf/message_event.h>
#include <mros/tf/parameter_adapter.h>

#include <functional>
#include <thread>
#include <algorithm>

namespace mros
{
namespace tf
{

using mros::tf::ParameterAdapter;

template<typename M0, typename M1, typename M2, typename M3, typename M4, typename M5, typename M6, typename M7, typename M8, typename M9, typename M10, typename M11, typename M12, typename M13, typename M14, typename M15>
class CallbackHelper9
{
public:
  typedef mros::tf::MessageEvent<M0 const> M0Event;
  typedef mros::tf::MessageEvent<M1 const> M1Event;
  typedef mros::tf::MessageEvent<M2 const> M2Event;
  typedef mros::tf::MessageEvent<M3 const> M3Event;
  typedef mros::tf::MessageEvent<M4 const> M4Event;
  typedef mros::tf::MessageEvent<M5 const> M5Event;
  typedef mros::tf::MessageEvent<M6 const> M6Event;
  typedef mros::tf::MessageEvent<M7 const> M7Event;
  typedef mros::tf::MessageEvent<M8 const> M8Event;
  typedef mros::tf::MessageEvent<M9 const> M9Event;
  typedef mros::tf::MessageEvent<M10 const> M10Event;
  typedef mros::tf::MessageEvent<M11 const> M11Event;
  typedef mros::tf::MessageEvent<M12 const> M12Event;
  typedef mros::tf::MessageEvent<M13 const> M13Event;
  typedef mros::tf::MessageEvent<M14 const> M14Event;
  typedef mros::tf::MessageEvent<M15 const> M15Event;

  virtual ~CallbackHelper9() {}

  virtual void call(bool nonconst_force_copy, const M0Event& e0, const M1Event& e1, const M2Event& e2, const M3Event& e3,
                    const M4Event& e4, const M5Event& e5, const M6Event& e6, const M7Event& e7, const M8Event& e8,
                    const M9Event& e9, const M10Event& e10, const M11Event& e11, const M12Event& e12, const M13Event& e13,
                    const M14Event& e14, const M15Event& e15) = 0;

  typedef std::shared_ptr<CallbackHelper9> Ptr;
};

template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14, typename P15>
class CallbackHelper9T :
  public CallbackHelper9<typename ParameterAdapter<P0>::Message,
                         typename ParameterAdapter<P1>::Message,
                         typename ParameterAdapter<P2>::Message,
                         typename ParameterAdapter<P3>::Message,
                         typename ParameterAdapter<P4>::Message,
                         typename ParameterAdapter<P5>::Message,
                         typename ParameterAdapter<P6>::Message,
                         typename ParameterAdapter<P7>::Message,
                         typename ParameterAdapter<P8>::Message,
                         typename ParameterAdapter<P9>::Message,
                         typename ParameterAdapter<P10>::Message,
                         typename ParameterAdapter<P11>::Message,
                         typename ParameterAdapter<P12>::Message,
                         typename ParameterAdapter<P13>::Message,
                         typename ParameterAdapter<P14>::Message,
                         typename ParameterAdapter<P15>::Message>
{
private:
  typedef ParameterAdapter<P0> A0;
  typedef ParameterAdapter<P1> A1;
  typedef ParameterAdapter<P2> A2;
  typedef ParameterAdapter<P3> A3;
  typedef ParameterAdapter<P4> A4;
  typedef ParameterAdapter<P5> A5;
  typedef ParameterAdapter<P6> A6;
  typedef ParameterAdapter<P7> A7;
  typedef ParameterAdapter<P8> A8;
  typedef ParameterAdapter<P9> A9;
  typedef ParameterAdapter<P10> A10;
  typedef ParameterAdapter<P11> A11;
  typedef ParameterAdapter<P12> A12;
  typedef ParameterAdapter<P13> A13;
  typedef ParameterAdapter<P14> A14;
  typedef ParameterAdapter<P15> A15;
  typedef typename A0::Event M0Event;
  typedef typename A1::Event M1Event;
  typedef typename A2::Event M2Event;
  typedef typename A3::Event M3Event;
  typedef typename A4::Event M4Event;
  typedef typename A5::Event M5Event;
  typedef typename A6::Event M6Event;
  typedef typename A7::Event M7Event;
  typedef typename A8::Event M8Event;
  typedef typename A9::Event M9Event;
  typedef typename A10::Event M10Event;
  typedef typename A11::Event M11Event;
  typedef typename A12::Event M12Event;
  typedef typename A13::Event M13Event;
  typedef typename A14::Event M14Event;
  typedef typename A15::Event M15Event;

public:
  typedef std::function<void(typename A0::Parameter, typename A1::Parameter, typename A2::Parameter,
                               typename A3::Parameter, typename A4::Parameter, typename A5::Parameter,
                               typename A6::Parameter, typename A7::Parameter, typename A8::Parameter,
                               typename A9::Parameter, typename A10::Parameter, typename A11::Parameter,
                               typename A12::Parameter, typename A13::Parameter, typename A14::Parameter, typename A15::Parameter)> Callback;

  CallbackHelper9T(const Callback& cb)
  : callback_(cb)
  {
  }

  virtual void call(bool nonconst_force_copy, const M0Event& e0, const M1Event& e1, const M2Event& e2, const M3Event& e3,
                    const M4Event& e4, const M5Event& e5, const M6Event& e6, const M7Event& e7, const M8Event& e8,
                    const M9Event& e9, const M10Event& e10, const M11Event& e11, const M12Event& e12, const M13Event& e13,
                    const M14Event& e14, const M15Event& e15)
  {
    M0Event my_e0(e0, nonconst_force_copy || e0.nonConstWillCopy());
    M1Event my_e1(e1, nonconst_force_copy || e0.nonConstWillCopy());
    M2Event my_e2(e2, nonconst_force_copy || e0.nonConstWillCopy());
    M3Event my_e3(e3, nonconst_force_copy || e0.nonConstWillCopy());
    M4Event my_e4(e4, nonconst_force_copy || e0.nonConstWillCopy());
    M5Event my_e5(e5, nonconst_force_copy || e0.nonConstWillCopy());
    M6Event my_e6(e6, nonconst_force_copy || e0.nonConstWillCopy());
    M7Event my_e7(e7, nonconst_force_copy || e0.nonConstWillCopy());
    M8Event my_e8(e8, nonconst_force_copy || e0.nonConstWillCopy());
    M9Event my_e9(e9, nonconst_force_copy || e0.nonConstWillCopy());
    M10Event my_e10(e10, nonconst_force_copy || e0.nonConstWillCopy());
    M11Event my_e11(e11, nonconst_force_copy || e0.nonConstWillCopy());
    M12Event my_e12(e12, nonconst_force_copy || e0.nonConstWillCopy());
    M13Event my_e13(e13, nonconst_force_copy || e0.nonConstWillCopy());
    M14Event my_e14(e14, nonconst_force_copy || e0.nonConstWillCopy());
    M15Event my_e15(e15, nonconst_force_copy || e0.nonConstWillCopy());
    callback_(A0::getParameter(e0),
              A1::getParameter(e1),
              A2::getParameter(e2),
              A3::getParameter(e3),
              A4::getParameter(e4),
              A5::getParameter(e5),
              A6::getParameter(e6),
              A7::getParameter(e7),
              A8::getParameter(e8),
              A9::getParameter(e9),
              A10::getParameter(e10),
              A11::getParameter(e11),
              A12::getParameter(e12),
              A13::getParameter(e13),
              A14::getParameter(e14),
              A15::getParameter(e15));
  }

private:
  Callback callback_;
};

template<typename M0, typename M1, typename M2, typename M3, typename M4, typename M5, typename M6, typename M7, typename M8, typename M9, typename M10, typename M11, typename M12, typename M13, typename M14, typename M15>
class Signal9
{
  typedef std::shared_ptr<CallbackHelper9<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15> > CallbackHelper9Ptr;
  typedef std::vector<CallbackHelper9Ptr> V_CallbackHelper9;

public:
  typedef mros::tf::MessageEvent<M0 const> M0Event;
  typedef mros::tf::MessageEvent<M1 const> M1Event;
  typedef mros::tf::MessageEvent<M2 const> M2Event;
  typedef mros::tf::MessageEvent<M3 const> M3Event;
  typedef mros::tf::MessageEvent<M4 const> M4Event;
  typedef mros::tf::MessageEvent<M5 const> M5Event;
  typedef mros::tf::MessageEvent<M6 const> M6Event;
  typedef mros::tf::MessageEvent<M7 const> M7Event;
  typedef mros::tf::MessageEvent<M8 const> M8Event;
  typedef mros::tf::MessageEvent<M9 const> M9Event;
  typedef mros::tf::MessageEvent<M10 const> M10Event;
  typedef mros::tf::MessageEvent<M11 const> M11Event;
  typedef mros::tf::MessageEvent<M12 const> M12Event;
  typedef mros::tf::MessageEvent<M13 const> M13Event;
  typedef mros::tf::MessageEvent<M14 const> M14Event;
  typedef mros::tf::MessageEvent<M15 const> M15Event;
  typedef std::shared_ptr<M0 const> M0ConstPtr;
  typedef std::shared_ptr<M1 const> M1ConstPtr;
  typedef std::shared_ptr<M2 const> M2ConstPtr;
  typedef std::shared_ptr<M3 const> M3ConstPtr;
  typedef std::shared_ptr<M4 const> M4ConstPtr;
  typedef std::shared_ptr<M5 const> M5ConstPtr;
  typedef std::shared_ptr<M6 const> M6ConstPtr;
  typedef std::shared_ptr<M7 const> M7ConstPtr;
  typedef std::shared_ptr<M8 const> M8ConstPtr;
  typedef std::shared_ptr<M9 const> M9ConstPtr;
  typedef std::shared_ptr<M10 const> M10ConstPtr;
  typedef std::shared_ptr<M11 const> M11ConstPtr;
  typedef std::shared_ptr<M12 const> M12ConstPtr;
  typedef std::shared_ptr<M13 const> M13ConstPtr;
  typedef std::shared_ptr<M14 const> M14ConstPtr;
  typedef std::shared_ptr<M15 const> M15ConstPtr;
  typedef const std::shared_ptr<NullType const>& NullP;

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14, typename P15>
  Connection addCallback(const std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15)>& callback)
  {
    CallbackHelper9T<P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15>* helper = new CallbackHelper9T<P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15>(callback);

    std::unique_lock<std::mutex> lock(mutex_);
    callbacks_.push_back(CallbackHelper9Ptr(helper));
    return Connection(std::bind(&Signal9::removeCallback, this, callbacks_.back()));
  }

  template<typename P0, typename P1>
  Connection addCallback(void(*callback)(P0, P1))
  {
    return addCallback(std::function<void(P0, P1, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2)));
  }

  template<typename P0, typename P1, typename P2>
  Connection addCallback(void(*callback)(P0, P1, P2))
  {
    return addCallback(std::function<void(P0, P1, P2, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3)));
  }

  template<typename P0, typename P1, typename P2, typename P3>
  Connection addCallback(void(*callback)(P0, P1, P2, P3))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, NullP, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, NullP, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, NullP, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, NullP)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14, std::placeholders::_15)));
  }

  template<typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14, typename P15>
  Connection addCallback(void(*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15))
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15)>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14, std::placeholders::_15, std::placeholders::_16)));
  }

  template<typename T, typename P0, typename P1>
  Connection addCallback(void(T::*callback)(P0, P1), T* t)
  {
    return addCallback(std::function<void(P0, P1, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2)));
  }

  template<typename T, typename P0, typename P1, typename P2>
  Connection addCallback(void(T::*callback)(P0, P1, P2), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, NullP, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, NullP, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, NullP, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, NullP, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, NullP, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, NullP, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, NullP, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, NullP)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14, std::placeholders::_15)));
  }

  template<typename T, typename P0, typename P1, typename P2, typename P3, typename P4, typename P5, typename P6, typename P7, typename P8, typename P9, typename P10, typename P11, typename P12, typename P13, typename P14, typename P15>
  Connection addCallback(void(T::*callback)(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15), T* t)
  {
    return addCallback(std::function<void(P0, P1, P2, P3, P4, P5, P6, P7, P8, P9, P10, P11, P12, P13, P14, P15)>(std::bind(callback, t, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14, std::placeholders::_15, std::placeholders::_16)));
  }

  template<typename C>
  Connection addCallback( C& callback)
  {
    return addCallback<const M0ConstPtr&,
                     const M1ConstPtr&,
                     const M2ConstPtr&,
                     const M3ConstPtr&,
                     const M4ConstPtr&,
                     const M5ConstPtr&,
                     const M6ConstPtr&,
                     const M7ConstPtr&,
                     const M8ConstPtr&,
                     const M9ConstPtr&,
                     const M10ConstPtr&,
                     const M11ConstPtr&,
                     const M12ConstPtr&,
                     const M13ConstPtr&,
                     const M14ConstPtr&,
                     const M15ConstPtr&>(std::bind(callback, std::placeholders::_1, std::placeholders::_2, std::placeholders::_3, std::placeholders::_4, std::placeholders::_5, std::placeholders::_6, std::placeholders::_7, std::placeholders::_8, std::placeholders::_9, std::placeholders::_10, std::placeholders::_11, std::placeholders::_12, std::placeholders::_13, std::placeholders::_14, std::placeholders::_15, std::placeholders::_16));
  }

  void removeCallback(const CallbackHelper9Ptr& helper)
  {
    std::unique_lock<std::mutex> lock(mutex_);
    typename V_CallbackHelper9::iterator it = std::find(callbacks_.begin(), callbacks_.end(), helper);
    if (it != callbacks_.end())
    {
      callbacks_.erase(it);
    }
  }

  void call(const M0Event& e0, const M1Event& e1, const M2Event& e2, const M3Event& e3, const M4Event& e4,
            const M5Event& e5, const M6Event& e6, const M7Event& e7, const M8Event& e8, const M9Event& e9,
            const M10Event& e10, const M11Event& e11, const M12Event& e12, const M13Event& e13, const M14Event& e14, const M15Event& e15)
  {
    std::unique_lock<std::mutex> lock(mutex_);
    bool nonconst_force_copy = callbacks_.size() > 1;
    typename V_CallbackHelper9::iterator it = callbacks_.begin();
    typename V_CallbackHelper9::iterator end = callbacks_.end();
    for (; it != end; ++it)
    {
      const CallbackHelper9Ptr& helper = *it;
      helper->call(nonconst_force_copy, e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15);
    }
  }

private:
  std::mutex mutex_;
  V_CallbackHelper9 callbacks_;
};
}
} // message_filters

#endif // MROS_TF_SIGNAL9_H


