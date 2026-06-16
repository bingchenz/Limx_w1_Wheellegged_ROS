#ifndef MROS_TF_MESSAGE_FORWARD_H
#define MROS_TF_MESSAGE_FORWARD_H

namespace std
{
template<typename T> class allocator;
template<typename T> class shared_ptr;
}

/**
 * \brief Forward-declare a message, including Ptr and ConstPtr types, with an allocator
 *
 * \param ns The namespace the message should be declared inside
 * \param m The "base" message type, i.e. the name of the .msg file
 * \param new_name The name you'd like the message to have
 * \param alloc The allocator to use, e.g. std::allocator
 */
#define MROS_DECLARE_MESSAGE_WITH_ALLOCATOR(msg, new_name, alloc) \
  template<class Allocator> struct msg##_; \
  typedef msg##_<alloc<void> > new_name; \
  typedef std::shared_ptr<new_name> new_name##Ptr; \
  typedef std::shared_ptr<new_name const> new_name##ConstPtr;

/**
 * \brief Forward-declare a message, including Ptr and ConstPtr types, using std::allocator
 * \param msg The "base" message type, i.e. the name of the .msg file
 */
#define MROS_DECLARE_MESSAGE(msg) MROS_DECLARE_MESSAGE_WITH_ALLOCATOR(msg, msg, std::allocator)

#endif // MROS_TF_MESSAGE_FORWARD_H