

#include "motion_service/SrvCmd.h"

SrvCmd* SrvCmd::instance = nullptr;
std::mutex SrvCmd::mutex;  // 定义互斥锁