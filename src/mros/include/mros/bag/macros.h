#ifndef MROSBAG_MACROS_H_
#define MROSBAG_MACROS_H_
#include <string>
#include <vector>
#include <map>
#include <set>
#include <list>
#include <deque>
#include <thread>
#include <functional>
#include <memory>
#include <mutex>
#include <type_traits>

namespace mrosbag {
    typedef std::shared_ptr<void> VoidPtr;
    typedef std::weak_ptr<void> VoidWPtr;
    typedef std::shared_ptr<void const> VoidConstPtr;
    typedef std::weak_ptr<void const> VoidConstWPtr;

    typedef std::vector<std::pair<std::string, std::string> > VP_string;
    typedef std::vector<std::string> V_string;
    typedef std::set<std::string> S_string;
    typedef std::map<std::string, std::string> M_string;
    typedef std::shared_ptr<M_string> M_stringPtr;
    typedef std::pair<std::string, std::string> StringPair;
}

#endif /* MROSBAG_MACROS_H_ */
