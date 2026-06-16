#ifndef MROS_TF_SYNCHRONIZER_H
#define MROS_TF_SYNCHRONIZER_H

#include <mros/tf/noncopyable.h>
#include <mros/mpl/or_b.hpp>
#include <mros/mpl/at.hpp>
#include <mros/mpl/algorithm.hpp>
#include <mros/mpl/vector.hpp>

#include "mros/tf/connection.h"
#include "mros/tf/null_types.h"
#include "mros/tf/signal9.h"
#include <mros/tf/message_traits.h>
#include <mros/tf/message_event.h>

#include <deque>
#include <vector>
#include <string>
#include <tuple>
#include <functional>
#include <memory>
#include <thread>
#include <type_traits>

namespace mros
{
namespace tf
{

namespace mpl = mros::mpl;

template<class Policy>
class Synchronizer : public mros::tf::noncopyable, public Policy
{
public:
  typedef typename Policy::Messages Messages;
  typedef typename Policy::Events Events;
  typedef typename Policy::Signal Signal;
  typedef typename mpl::at<0, Messages>::type M0;
  typedef typename mpl::at<1, Messages>::type M1;
  typedef typename mpl::at<2, Messages>::type M2;
  typedef typename mpl::at<3, Messages>::type M3;
  typedef typename mpl::at<4, Messages>::type M4;
  typedef typename mpl::at<5, Messages>::type M5;
  typedef typename mpl::at<6, Messages>::type M6;
  typedef typename mpl::at<7, Messages>::type M7;
  typedef typename mpl::at<8, Messages>::type M8;
  typedef typename mpl::at<9, Messages>::type M9;
  typedef typename mpl::at<10, Messages>::type M10;
  typedef typename mpl::at<11, Messages>::type M11;
  typedef typename mpl::at<12, Messages>::type M12;
  typedef typename mpl::at<13, Messages>::type M13;
  typedef typename mpl::at<14, Messages>::type M14;
  typedef typename mpl::at<15, Messages>::type M15;
  typedef typename mpl::at<0, Events>::type M0Event;
  typedef typename mpl::at<1, Events>::type M1Event;
  typedef typename mpl::at<2, Events>::type M2Event;
  typedef typename mpl::at<3, Events>::type M3Event;
  typedef typename mpl::at<4, Events>::type M4Event;
  typedef typename mpl::at<5, Events>::type M5Event;
  typedef typename mpl::at<6, Events>::type M6Event;
  typedef typename mpl::at<7, Events>::type M7Event;
  typedef typename mpl::at<8, Events>::type M8Event;
  typedef typename mpl::at<9, Events>::type M9Event;
  typedef typename mpl::at<10, Events>::type M10Event;
  typedef typename mpl::at<11, Events>::type M11Event;
  typedef typename mpl::at<12, Events>::type M12Event;
  typedef typename mpl::at<13, Events>::type M13Event;
  typedef typename mpl::at<14, Events>::type M14Event;
  typedef typename mpl::at<15, Events>::type M15Event;

  static const uint8_t MAX_MESSAGES = 16;

  template<class F0, class F1>
  Synchronizer(F0& f0, F1& f1)
  {
    connectInput(f0, f1);
    init();
  }

  template<class F0, class F1, class F2>
  Synchronizer(F0& f0, F1& f1, F2& f2)
  {
    connectInput(f0, f1, f2);
    init();
  }

  template<class F0, class F1, class F2, class F3>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3)
  {
    connectInput(f0, f1, f2, f3);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4)
  {
    connectInput(f0, f1, f2, f3, f4);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5)
  {
    connectInput(f0, f1, f2, f3, f4, f5);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14, class F15>
  Synchronizer(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14, F15& f15)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15);
    init();
  }


  Synchronizer()
  {
    init();
  }

  template<class F0, class F1>
  Synchronizer(const Policy& policy, F0& f0, F1& f1)
  : Policy(policy)
  {
    connectInput(f0, f1);
    init();
  }

  template<class F0, class F1, class F2>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2)
  : Policy(policy)
  {
    connectInput(f0, f1, f2);
    init();
  }

  template<class F0, class F1, class F2, class F3>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14);
    init();
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14, class F15>
  Synchronizer(const Policy& policy, F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14, F15& f15)
  : Policy(policy)
  {
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15);
    init();
  }

  Synchronizer(const Policy& policy)
  : Policy(policy)
  {
    init();
  }

  ~Synchronizer()
  {
    disconnectAll();
  }

  void init()
  {
    Policy::initParent(this);
  }

  template<class F0, class F1>
  void connectInput(F0& f0, F1& f1)
  {
    NullFilter<M2> f2;
    connectInput(f0, f1, f2);
  }

  template<class F0, class F1, class F2>
  void connectInput(F0& f0, F1& f1, F2& f2)
  {
    NullFilter<M3> f3;
    connectInput(f0, f1, f2, f3);
  }

  template<class F0, class F1, class F2, class F3>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3)
  {
    NullFilter<M4> f4;
    connectInput(f0, f1, f2, f3, f4);
  }

  template<class F0, class F1, class F2, class F3, class F4>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4)
  {
    NullFilter<M5> f5;
    connectInput(f0, f1, f2, f3, f4, f5);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5)
  {
    NullFilter<M6> f6;
    connectInput(f0, f1, f2, f3, f4, f5, f6);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6)
  {
    NullFilter<M7> f7;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7)
  {
    NullFilter<M8> f8;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8)
  {
    NullFilter<M9> f9;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9)
  {
    NullFilter<M10> f10;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10)
  {
    NullFilter<M11> f11;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11)
  {
    NullFilter<M12> f12;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12)
  {
    NullFilter<M13> f13;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13)
  {
    NullFilter<M14> f14;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14)
  {
    NullFilter<M15> f15;
    connectInput(f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f14, f15);
  }

  template<class F0, class F1, class F2, class F3, class F4, class F5, class F6, class F7, class F8, class F9, class F10, class F11, class F12, class F13, class F14, class F15>
  void connectInput(F0& f0, F1& f1, F2& f2, F3& f3, F4& f4, F5& f5, F6& f6, F7& f7, F8& f8, F9& f9, F10& f10, F11& f11, F12& f12, F13& f13, F14& f14, F15& f15)
  {
    disconnectAll();

    input_connections_[0] = f0.registerCallback(std::function<void(const M0Event&)>(std::bind(&Synchronizer::template cb<0>, this, std::placeholders::_1)));
    input_connections_[1] = f1.registerCallback(std::function<void(const M1Event&)>(std::bind(&Synchronizer::template cb<1>, this, std::placeholders::_1)));
    input_connections_[2] = f2.registerCallback(std::function<void(const M2Event&)>(std::bind(&Synchronizer::template cb<2>, this, std::placeholders::_1)));
    input_connections_[3] = f3.registerCallback(std::function<void(const M3Event&)>(std::bind(&Synchronizer::template cb<3>, this, std::placeholders::_1)));
    input_connections_[4] = f4.registerCallback(std::function<void(const M4Event&)>(std::bind(&Synchronizer::template cb<4>, this, std::placeholders::_1)));
    input_connections_[5] = f5.registerCallback(std::function<void(const M5Event&)>(std::bind(&Synchronizer::template cb<5>, this, std::placeholders::_1)));
    input_connections_[6] = f6.registerCallback(std::function<void(const M6Event&)>(std::bind(&Synchronizer::template cb<6>, this, std::placeholders::_1)));
    input_connections_[7] = f7.registerCallback(std::function<void(const M7Event&)>(std::bind(&Synchronizer::template cb<7>, this, std::placeholders::_1)));
    input_connections_[8] = f8.registerCallback(std::function<void(const M8Event&)>(std::bind(&Synchronizer::template cb<8>, this, std::placeholders::_1)));
    input_connections_[9] = f9.registerCallback(std::function<void(const M9Event&)>(std::bind(&Synchronizer::template cb<9>, this, std::placeholders::_1)));
    input_connections_[10] = f10.registerCallback(std::function<void(const M10Event&)>(std::bind(&Synchronizer::template cb<10>, this, std::placeholders::_1)));
    input_connections_[11] = f11.registerCallback(std::function<void(const M11Event&)>(std::bind(&Synchronizer::template cb<11>, this, std::placeholders::_1)));
    input_connections_[12] = f12.registerCallback(std::function<void(const M12Event&)>(std::bind(&Synchronizer::template cb<12>, this, std::placeholders::_1)));
    input_connections_[13] = f13.registerCallback(std::function<void(const M13Event&)>(std::bind(&Synchronizer::template cb<13>, this, std::placeholders::_1)));
    input_connections_[14] = f14.registerCallback(std::function<void(const M14Event&)>(std::bind(&Synchronizer::template cb<14>, this, std::placeholders::_1)));
    input_connections_[15] = f15.registerCallback(std::function<void(const M15Event&)>(std::bind(&Synchronizer::template cb<15>, this, std::placeholders::_1)));
  }

  template<class C>
  Connection registerCallback(C& callback)
  {
    return signal_.addCallback(callback);
  }

  template<class C>
  Connection registerCallback(const C& callback)
  {
    return signal_.addCallback(callback);
  }

  template<class C, typename T>
  Connection registerCallback(const C& callback, T* t)
  {
    return signal_.addCallback(callback, t);
  }

  template<class C, typename T>
  Connection registerCallback(C& callback, T* t)
  {
    return signal_.addCallback(callback, t);
  }

  void setName(const std::string& name) { name_ = name; }
  const std::string& getName() { return name_; }


  void signal(const M0Event& e0, const M1Event& e1, const M2Event& e2, const M3Event& e3, const M4Event& e4,
              const M5Event& e5, const M6Event& e6, const M7Event& e7, const M8Event& e8, const M9Event& e9,
              const M10Event& e10, const M11Event& e11, const M12Event& e12, const M13Event& e13, const M14Event& e14, const M15Event& e15)
  {
    signal_.call(e0, e1, e2, e3, e4, e5, e6, e7, e8, e9, e10, e11, e12, e13, e14, e15);
  }

  Policy* getPolicy() { return static_cast<Policy*>(this); }

  using Policy::add;

  template<int i>
  void add(const std::shared_ptr<typename mpl::at<i, Messages>::type const>& msg)
  {
    this->template add<i>(typename mpl::at<i, Events>::type(msg));
  }

private:

  void disconnectAll()
  {
    for (int i = 0; i < MAX_MESSAGES; ++i)
    {
      input_connections_[i].disconnect();
    }
  }

  template<int i>
  void cb(const typename mpl::at<i, Events>::type& evt)
  {
    this->template add<i>(evt);
  }

  uint32_t queue_size_;

  Signal signal_;

  Connection input_connections_[MAX_MESSAGES];

  std::string name_;
};

template<typename M0, typename M1, typename M2, typename M3, typename M4,
         typename M5, typename M6, typename M7, typename M8, typename M9,
         typename M10, typename M11, typename M12, typename M13, typename M14, typename M15>
struct PolicyBase
{
  typedef mpl::vector<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15> Messages;
  
  typedef Signal9<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15> Signal;
  typedef mpl::vector<mros::tf::MessageEvent<M0 const>, mros::tf::MessageEvent<M1 const>, mros::tf::MessageEvent<M2 const>, mros::tf::MessageEvent<M3 const>,
                      mros::tf::MessageEvent<M4 const>, mros::tf::MessageEvent<M5 const>, mros::tf::MessageEvent<M6 const>, mros::tf::MessageEvent<M7 const>,
                      mros::tf::MessageEvent<M8 const>, mros::tf::MessageEvent<M9 const>, mros::tf::MessageEvent<M10 const>, mros::tf::MessageEvent<M11 const>,
                      mros::tf::MessageEvent<M12 const>, mros::tf::MessageEvent<M13 const>, mros::tf::MessageEvent<M14 const>, mros::tf::MessageEvent<M15 const> > Events;
  
  typedef typename mpl::int_<Messages::size - mpl::count<std::tuple<M0, M1, M2, M3, M4, M5, M6, M7, M8, M9, M10, M11, M12, M13, M14, M15>, mros::tf::NullType>::type::value>::type RealTypeCount;
    
  typedef typename mpl::at<0, Events>::type M0Event;
  typedef typename mpl::at<1, Events>::type M1Event;
  typedef typename mpl::at<2, Events>::type M2Event;
  typedef typename mpl::at<3, Events>::type M3Event;
  typedef typename mpl::at<4, Events>::type M4Event;
  typedef typename mpl::at<5, Events>::type M5Event;
  typedef typename mpl::at<6, Events>::type M6Event;
  typedef typename mpl::at<7, Events>::type M7Event;
  typedef typename mpl::at<8, Events>::type M8Event;
  typedef typename mpl::at<9, Events>::type M9Event;
  typedef typename mpl::at<10, Events>::type M10Event;
  typedef typename mpl::at<11, Events>::type M11Event;
  typedef typename mpl::at<12, Events>::type M12Event;
  typedef typename mpl::at<13, Events>::type M13Event;
  typedef typename mpl::at<14, Events>::type M14Event;
  typedef typename mpl::at<15, Events>::type M15Event;
};

} // namespace tf
}  // namespace mros

#endif // MROS_TF_SYNCHRONIZER_H
