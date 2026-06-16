#include "robot_hw/RobotHW.h"
#include "rbtcommon/log.h"
#include "rbtcommon/ImptData.h"

namespace hw {
bool RobotHW::init(MROSYAML::Node& root_nh, MROSYAML::Node& /*robot_hw_nh*/) {
  if (!loadUrdf(root_nh)) {
    RBTLOGE("Error occurred while setting up urdf");
    return false;
  }

  registerInterface(&jointStateInterface_);
  registerInterface(&hybridJointInterface_);
  registerInterface(&imuSensorInterface_);
  registerInterface(&contactSensorInterface_);

  return true;
}

bool RobotHW::loadUrdf(MROSYAML::Node& root_nh) {

  // std::string robot_type;
  std::string robot_type = rbtcommon::ImptData::getSN();
  std::string robot_urdf_dir = mros::path::etc() + "/robot_description/urdf/";
  if (robot_type.empty())
  {
    RBTLOGE("No set robot sn");
    std::this_thread::sleep_for(std::chrono::milliseconds(500));
    abort();
  }
  if (urdfModel_ == nullptr) {
    urdfModel_ = std::make_shared<mrosurdf::Model>();
  }

  try
  {
    // if (!MROSYAML::hasMember(root_nh, "legged_robot_description")) {
    //   RBTLOGE("No found param 'legged_robot_description'");
    //   return false;
    // }

    // std::string urdf_file = mros::path::etc() + "/" + root_nh["legged_robot_description"].as<std::string>() + robot_type + ".urdf";
    std::string urdf_file = robot_urdf_dir + robot_type + ".urdf";
    RBTLOGI("Load Urdf from: %s", urdf_file.c_str());
    return urdfModel_->initFile(urdf_file);
  }
  catch(const std::exception& e)
  {
    RBTLOGE("%s", e.what());
  }
  return false;
}

}  // namespace hw
