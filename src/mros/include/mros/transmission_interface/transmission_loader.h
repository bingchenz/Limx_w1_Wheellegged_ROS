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


// C++ standard
#include <algorithm>
#include <limits>
#include <sstream>
#include <string>
#include <vector>
#include <memory>

// TinyXML
#include <mros/tinyxml/tinyxml.h>

// ros_control
#include <mros/hardware_interface/actuator_command_interface.h>
#include <mros/hardware_interface/joint_command_interface.h>
#include <mros/hardware_interface/robot_hw.h>

#include <mros/transmission_interface/robot_transmissions.h>
#include <mros/transmission_interface/transmission_info.h>
#include <mros/transmission_interface/transmission.h>

namespace mros
{
namespace transmission_interface
{

/**
 * \brief Abstract interface for loading transmission instances from configuration data.
 *
 * It also provides convenience methods for specific transmission loaders to leverage.
 */
class TransmissionLoader
{
public:
  virtual ~TransmissionLoader() = default;

  virtual TransmissionSharedPtr load(const TransmissionInfo& transmission_info) = 0;

protected:

  static bool checkActuatorDimension(const TransmissionInfo& transmission_info, const unsigned int expected_dim)
  {
    const unsigned int dim = transmission_info.actuators_.size();
    if (expected_dim != dim)
    {
      mros_log_error("Invalid description for transmission '%s' of type '%s'. Expected %d actuators, got %d.", 
                      transmission_info.name_.c_str(), transmission_info.type_.c_str(), expected_dim, dim);
      return false;
    }
    return true;
  }

  static bool checkJointDimension(const TransmissionInfo& transmission_info, const unsigned int expected_dim)
  {
    const unsigned int dim = transmission_info.joints_.size();
    if (expected_dim != dim)
    {
      mros_log_error("Invalid description for transmission '%s' of type '%s'. Expected %d joints, got %d.", 
                      transmission_info.name_.c_str(), transmission_info.type_.c_str(), expected_dim, dim);
      return false;
    }
    return true;
  }

  static mros::tinyxml::TiXmlElement loadXmlElement(const std::string& element_str)
  {
    mros::tinyxml::TiXmlElement element("");
    std::stringstream element_stream;
    element_stream << element_str;
    element_stream >> element;
    return element;
  }

  static bool getActuatorReduction(const mros::tinyxml::TiXmlElement& parent_el,
                                          const std::string&  actuator_name,
                                          const std::string&  transmission_name,
                                          bool                required,
                                          double&             reduction);

  static bool getJointReduction(const mros::tinyxml::TiXmlElement& parent_el,
                                       const std::string&  joint_name,
                                       const std::string&  transmission_name,
                                       bool                required,
                                       double&             reduction);

  static bool getJointOffset(const mros::tinyxml::TiXmlElement& parent_el,
                                    const std::string&  joint_name,
                                    const std::string&  transmission_name,
                                    bool                required,
                                    double&             offset);

  static bool getActuatorRole(const mros::tinyxml::TiXmlElement& parent_el,
                                     const std::string&  actuator_name,
                                     const std::string&  transmission_name,
                                     bool                required,
                                     std::string&        role);

  static bool getJointRole(const mros::tinyxml::TiXmlElement& parent_el,
                                  const std::string&  joint_name,
                                  const std::string&  transmission_name,
                                  bool                required,
                                  std::string&        role);
};

typedef std::shared_ptr<TransmissionLoader> TransmissionLoaderSharedPtr;
}
} // namespace
