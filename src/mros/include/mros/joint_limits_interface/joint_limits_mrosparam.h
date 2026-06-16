///////////////////////////////////////////////////////////////////////////////
// Copyright (C) 2013, PAL Robotics S.L.
//
// Redistribution and use in source and binary forms, with or without
// modification, are permitted provided that the following conditions are met:
//   * Redistributions of source code must retain the above copyright notice,
//     this list of conditions and the following disclaimer.
//   * Redistributions in binary form must reproduce the above copyright
//     notice, this list of conditions and the following disclaimer in the
//     documentation and/or other materials provided with the distribution.
//   * Neither the name of PAL Robotics S.L. nor the names of its
//     contributors may be used to endorse or promote products derived from
//     this software without specific prior written permission.
//
// THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
// AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
// IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
// ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
// LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
// CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
// SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
// INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
// CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
// ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
// POSSIBILITY OF SUCH DAMAGE.
//////////////////////////////////////////////////////////////////////////////

/// \author Adolfo Rodriguez Tsouroukdissian

#pragma once


#include <string>

#include <mros/mros.h>
#include <mros/param.h>
#include <mros/filesystem.h>
#include <mros/yaml-cpp/yaml.h>
#include <mros/joint_limits_interface/joint_limits.h>

namespace mros
{
namespace joint_limits_interface
{

/**
 * \brief Populate a JointLimits instance from the ROS parameter server.
 *
 * It is assumed that the following parameter structure is followed on the provided NodeHandle. Unspecified parameters
 * are simply not added to the joint limits specification.
 * \code
 * joint_limits:
 *   foo_joint:
 *     has_position_limits: true
 *     min_position: 0.0
 *     max_position: 1.0
 *     has_velocity_limits: true
 *     max_velocity: 2.0
 *     has_acceleration_limits: true
 *     max_acceleration: 5.0
 *     has_jerk_limits: true
 *     max_jerk: 100.0
 *     has_effort_limits: true
 *     max_effort: 20.0
 *   bar_joint:
 *     has_position_limits: false # Continuous joint
 *     has_velocity_limits: true
 *     max_velocity: 4.0
 * \endcode
 *
 * This specification is similar to the one used by <a href="http://moveit.ros.org/wiki/MoveIt!">MoveIt!</a>,
 * but additionally supports jerk and effort limits.
 *
 * \param[in] joint_name Name of joint whose limits are to be fetched.
 * \param[in] nh NodeHandle where the joint limits are specified.
 * \param[out] limits Where joint limit data gets written into. Limits specified in the parameter server will overwrite
 * existing values. Values in \p limits not specified in the parameter server remain unchanged.
 * \return True if a limits specification is found (ie. the \p joint_limits/joint_name parameter exists in \p nh), false otherwise.
 */
inline bool getJointLimits(const std::string& joint_name, JointLimits& limits, const std::string& yamlfile)
{
  try
  {
    std::ifstream fin(yamlfile.c_str());
    if (fin.fail()) {
      mros_log_error("file could not open %s.", yamlfile.c_str());
      return false;
    }

    MROSYAML::Node root = MROSYAML::Load(fin);

    if (!MROSYAML::hasMember(root, "joint_limits")) {
      mros_log_error("Could not find parameter joint_limits on the %s", yamlfile.c_str());
      return false;
    }

    MROSYAML::Node limits_nh =  root["joint_limits"];

    if (!MROSYAML::hasMember(limits_nh, joint_name))
    {
      mros_log_error("No joint limits specification found for joint '%s'", joint_name.c_str());
      return false;
    }

    limits_nh = limits_nh[joint_name];

    // Position limits
    bool has_position_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_position_limits"))
    {
      has_position_limits = limits_nh["has_position_limits"].as<bool>();
      if (!has_position_limits) {limits.has_position_limits = false;}
      if (has_position_limits && MROSYAML::hasMember(limits_nh, "min_position") && MROSYAML::hasMember(limits_nh, "max_position"))
      {
        limits.has_position_limits = true;
        limits.min_position = limits_nh["min_position"].as<double>();
        limits.max_position = limits_nh["max_position"].as<double>();
      }

      bool angle_wraparound;
      if (!has_position_limits && MROSYAML::hasMember(limits_nh, "angle_wraparound"))
      {
        limits.angle_wraparound = limits_nh["angle_wraparound"].as<bool>();
      }
    }

    // Velocity limits
    bool has_velocity_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_velocity_limits"))
    {
      has_velocity_limits = limits_nh["has_velocity_limits"].as<bool>();
      if (!has_velocity_limits) {limits.has_velocity_limits = false;}
      if (has_velocity_limits && MROSYAML::hasMember(limits_nh, "max_velocity"))
      {
        limits.has_velocity_limits = true;
        limits.max_velocity = limits_nh["max_velocity"].as<double>();
      }
    }

    // Acceleration limits
    bool has_acceleration_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_acceleration_limits"))
    {
      has_acceleration_limits = limits_nh["has_acceleration_limits"].as<bool>();
      if (!has_acceleration_limits) {limits.has_acceleration_limits = false;}
      if (has_acceleration_limits && MROSYAML::hasMember(limits_nh, "max_acceleration"))
      {
        limits.has_acceleration_limits = true;
        limits.max_acceleration = limits_nh["max_acceleration"].as<double>();
      }
    }

    // Jerk limits
    bool has_jerk_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_jerk_limits"))
    {
      has_jerk_limits = limits_nh["has_jerk_limits"].as<bool>();
      if (!has_jerk_limits) {limits.has_jerk_limits = false;}
      if (has_jerk_limits && MROSYAML::hasMember(limits_nh, "max_jerk"))
      {
        limits.has_jerk_limits = true;
        limits.max_jerk = limits_nh["max_jerk"].as<double>();
      }
    }

    // Effort limits
    bool has_effort_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_effort_limits"))
    {
      has_effort_limits = limits_nh["has_effort_limits"].as<bool>();
      if (!has_effort_limits) {limits.has_effort_limits = false;}
      if (has_effort_limits && MROSYAML::hasMember(limits_nh, "max_effort"))
      {
        limits.has_effort_limits = true;
        limits.max_effort = limits_nh["max_effort"].as<double>();
      }
    }
    return true;
  } catch (const MROSYAML::Exception& e) { 
    mros_log_error("Error %s", e.msg.c_str());
  }

  return false;
}

/**
 * \brief Populate a SoftJointLimits instance from the ROS parameter server.
 *
 * It is assumed that the following parameter structure is followed on the provided NodeHandle. Only completely specified soft
 * joint limits specifications will be considered valid.
 * \code
 * joint_limits:
 *   foo_joint:
 *     soft_lower_limit: 0.0
 *     soft_upper_limit: 1.0
 *     k_position: 10.0
 *     k_velocity: 10.0
 * \endcode
 *
 * This specification is similar to the specification of the safety_controller tag in the URDF, adapted to the parameter server.
 *
 * \param[in] joint_name Name of joint whose limits are to be fetched.
 * \param[in] nh NodeHandle where the joint limits are specified.
 * \param[out] soft_limits Where soft joint limit data gets written into. Limits specified in the parameter server will overwrite
 * existing values.
 * \return True if a complete soft limits specification is found (ie. if all \p k_position, \p k_velocity, \p soft_lower_limit and
 * \p soft_upper_limit exist in \p joint_limits/joint_name namespace), false otherwise.
 */
inline bool getSoftJointLimits(const std::string& joint_name, SoftJointLimits& soft_limits, const std::string& yamlfile)
{
  try
  {
    std::ifstream fin(yamlfile.c_str());
    if (fin.fail()) {
      mros_log_error("file could not open %s.", yamlfile.c_str());
      return false;
    }

    MROSYAML::Node root = MROSYAML::Load(fin);

    if (!MROSYAML::hasMember(root, "joint_limits")) {
      mros_log_error("Could not find parameter joint_limits on the %s", yamlfile.c_str());
      return false;
    }

    MROSYAML::Node limits_nh =  root["joint_limits"];

    if (!MROSYAML::hasMember(limits_nh, joint_name))
    {
      mros_log_error("No joint limits specification found for joint '%s'", joint_name.c_str());
      return false;
    }

    limits_nh = limits_nh[joint_name];

    // Override soft limits if complete specification is found
    bool has_soft_limits = false;
    if(MROSYAML::hasMember(limits_nh, "has_soft_limits"))
    {
      has_soft_limits = limits_nh["has_soft_limits"].as<bool>();
      if (has_soft_limits 
          && MROSYAML::hasMember(limits_nh, "k_position") 
          && MROSYAML::hasMember(limits_nh, "k_velocity") 
          && MROSYAML::hasMember(limits_nh, "soft_lower_limit") 
          && MROSYAML::hasMember(limits_nh, "soft_upper_limit"))
      {
        soft_limits.k_position = limits_nh["k_position"].as<double>();
        soft_limits.k_velocity = limits_nh["k_velocity"].as<double>();
        soft_limits.min_position = limits_nh["soft_lower_limit"].as<double>();
        soft_limits.max_position = limits_nh["soft_upper_limit"].as<double>();
        return true;
      }
    }
  } catch (const MROSYAML::Exception& e) { 
    mros_log_error("Error %s", e.msg.c_str());
  }

  return false;
}
}
}
