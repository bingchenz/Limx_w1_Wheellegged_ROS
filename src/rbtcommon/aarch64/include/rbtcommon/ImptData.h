#ifndef RBTCOMMON_IMPORTANT_H_
#define RBTCOMMON_IMPORTANT_H_
#include <thread>
#include <functional>
#include "mros/mros.h"
#include "mros/param.h"
#include "mros/filesystem.h"

namespace rbtcommon {

class ImptData {
public:
  /**
   * @brief Retrieves the license for EC Master
   * File: /opt/limx/imptdata/userdata.yaml
   * key: ecmaster_license
   *
   * This function gets the license for the EC Master and returns it as a string.
   * Note: This function requires root privileges to execute.
   *
   * @return std::string Returns a string containing the license of EC Master
   */
  static std::string getEcMasterLicense();

  /**
   * @brief Sets the license for EC Master
   * File: /opt/limx/imptdata/userdata.yaml
   * key: ecmaster_license
   *
   * This function takes a string parameter that contains the license information for the EC Master 
   * and attempts to set it as the current license for the EC Master. It returns true if the setting is successful, otherwise false.
   * Note: This function requires root privileges to execute.
   *
   * @param lic A string containing the license information for EC Master
   * @return bool Returns a boolean value indicating whether the license was successfully set
   */
  static bool setEcMasterLicense(const std::string& lic);

  /**
   * Function to set the joint offset.
   * File: /opt/limx/imptdata/joint_offset.yaml
   * key: joint_offset
   * 
   * @param joint_offset A vector of floats representing the joint offset values to be set.
   * @return Returns true if the joint offset is set successfully, otherwise returns false.
   */
  static bool setJointOffset(const std::vector<double>& joint_offset);
  
  /**
   * Function to get the joint offset values.
   * File: /opt/limx/imptdata/joint_offset.yaml
   * key: joint_offset
   * 
   * @return A vector of floats representing the current joint offset values.
   */
  static std::vector<double> getJointOffset();

  /**
   * Function to set the joint limit.
   * File: /opt/limx/imptdata/joint_limit.yaml
   * key: joint_limit
   * 
   * @param joint_limit A vector of floats representing the joint limit values to be set.
   * @return Returns true if the joint limit is set successfully, otherwise returns false.
   */
  static bool setJointLimit(const std::vector<double>& joint_limit);
  
  /**
   * Function to get the joint limit values.
   * File: /opt/limx/imptdata/joint_limit.yaml
   * key: joint_limit
   * 
   * @return A vector of floats representing the current joint limit values.
   */
  static std::vector<double> getJointLimit();

  /**
   * @brief Interface to set the SN (Serial Number) of the robot
   * File: /opt/limx/imptdata/sn.yaml
   * key: sn
   * 
   * @param sn The SN value of the robot
   * @return Returns true if the setting is successful, otherwise returns false
   */
  static bool setSN(const std::string& sn);
  
  /**
   * @brief Retrieves the SN (Serial Number) of the robot
   * File: /opt/limx/imptdata/sn.yaml
   * key: sn
   * 
   * @return The SN value of the robot as a string
   */
  static std::string getSN();
  
  /**
   * @brief Get the directory where Urdf files are stored: "/opt/limx/imptdata/urdf". The procedure for controlling
   *        the retrieval of Urdf files using this interface is as follows:
   *        1. During the manufacturing phase of the machine, place the Urdf file corresponding to this machine 
   *           into the "/opt/limx/imptdata/urdf" directory.
   *        2. Control algorithms access the Urdf file path by calling getUrdfDir and combine it with the 
   *           robot's serial number to obtain the complete path to the Urdf file.
   * 
   * @return The path where Urdf files are stored.
   */
  static std::string getUrdfDir();

  static bool verifyLicense();

private:
  ImptData() {}
};
}
#endif
