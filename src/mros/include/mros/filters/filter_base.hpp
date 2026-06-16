#ifndef MROS_FILTERS_FILTER_BASE_HPP_
#define MROS_FILTERS_FILTER_BASE_HPP_

#include <typeinfo>
#include <fstream>
#include <mros/mros.h>
#include "mros/static_assert.h"
#include <mros/yaml-cpp/yaml.h>
#include <exception>

namespace mros
{
namespace filters
{

typedef std::map<std::string, MROSYAML::Node> string_map_t;

/** \brief A Base filter class to provide a standard interface for all filters
 *
 */
template<typename T>
class FilterBase
{
public:
  /** \brief Default constructor used by Filter Factories
   */
  FilterBase():configured_(false){};

  /** \brief Virtual Destructor
   */
  virtual ~FilterBase(){};

  /** \brief Configure the filter from the parameter server 
   * \param The parameter from which to read the configuration
   * \param node_handle The optional node handle, useful if operating in a different namespace.
   */
  bool configure(const std::string& param_name, const std::string& param_file)
  {
    try{
      std::ifstream fin(param_file.c_str());
      if (fin.fail()) {
        mros_log_error("file could not open %s.", param_file.c_str());
        return false;
      }
    
      MROSYAML::Node root = MROSYAML::Load(fin);

      if (!MROSYAML::hasMember(root, param_name)) {
        mros_log_error("Could not find parameter %s on the %s, are you sure that it was pushed up correctly?", param_name.c_str(), param_file.c_str());
        return false;
      }

      MROSYAML::Node config = root[param_name];

      return configure(config);
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

  /** \brief The public method to configure a filter from param_file 
   * \param config The MROSYAML::Node from which the filter should be initialized
   */
  bool configure(MROSYAML::Node& config)
  {
    try{
      if (configured_)
      {
        mros_log_warn("Filter %s of type %s already being reconfigured", filter_name_.c_str(), filter_type_.c_str());
      };
      configured_ = false;
      bool retval = true;

      retval = retval && loadConfiguration(config);
      retval = retval && configure();
      configured_ = retval;
      return retval;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

  /** \brief Update the filter and return the data seperately
   * This is an inefficient way to do this and can be overridden in the derived class
   * \param data_in A reference to the data to be input to the filter
   * \param data_out A reference to the data output location
   */
  virtual bool update(const T& data_in, T& data_out)=0;

  /** \brief Get the type of the filter as a string */
  std::string getType() {return filter_type_;};

  /** \brief Get the name of the filter as a string */
  inline const std::string& getName() const {return filter_name_;};

protected:

  /** \brief Pure virtual function for the sub class to configure the filter
   * This function must be implemented in the derived class.
   */
  virtual bool configure()=0;


  /** \brief Get a filter parameter as a string 
   * \param name The name of the parameter
   * \param value The string to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string& name, std::string& value) const
  {
    try{
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      if(it->second.Type() != MROSYAML::NodeType::value::Scalar)
      {
        return false;
      }

      value = it->second.as<std::string>();
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

  /** \brief Get a filter parameter as a boolean
   * \param name The name of the parameter
   * \param value The boolean to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string& name, bool& value) const
  {
    try{
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      if(it->second.Type() != MROSYAML::NodeType::value::Scalar)
      {
        return false;
      }

      value = it->second.as<bool>();
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }

    return false;
  }

  /** \brief Get a filter parameter as a double
   * \param name The name of the parameter
   * \param value The double to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string&name, double& value) const
  {
    try{
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      if(it->second.Type() != MROSYAML::NodeType::value::Scalar)
      {
        return false;
      }

      value = it->second.as<double>();
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }

    return false;
  }

  /** \brief Get a filter parameter as a int
   * \param name The name of the parameter
   * \param value The int to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string&name, int& value) const
  {
    try {
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      if(it->second.Type() != MROSYAML::NodeType::value::Scalar)
      {
        return false;
      }

      value = it->second.as<int>();
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }

    return false;
  }

  /** \brief Get a filter parameter as an unsigned int
   * \param name The name of the parameter
   * \param value The int to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string&name, unsigned  int& value) const
  {
    int signed_value;
    if (!getParam(name, signed_value))
      return false;
    if (signed_value < 0)
      return false;
    value = signed_value;
    return true;
  };

  /** \brief Get a filter parameter as a std::vector<double>
   * \param name The name of the parameter
   * \param value The std::vector<double> to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string&name, std::vector<double>& value) const
  {
    try {
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      value.clear();

      if(it->second.Type() != MROSYAML::NodeType::value::Sequence)
      {
        return false;
      }

      value = it->second.as<std::vector<double>>();
      
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

  /** \brief Get a filter parameter as a std::vector<string>
   * \param name The name of the parameter
   * \param value The std::vector<sgring> to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string&name, std::vector<std::string>& value) const
  {
    try {
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      value.clear();

      if(it->second.Type() != MROSYAML::NodeType::value::Sequence)
      {
        return false;
      }

      value = it->second.as<std::vector<std::string>>();

      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

  /** \brief Get a filter parameter as a XmlRpcValue
   * \param name The name of the parameter
   * \param value The XmlRpcValue to set with the value
   * \return Whether or not the parameter of name/type was set */
  bool getParam(const std::string& name, const MROSYAML::Node& value) const
  {
    try {
      string_map_t::const_iterator it = params_.find(name);
      if (it == params_.end())
      {
        return false;
      }

      value = it->second;
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    
    return false;
  }
  
  ///The name of the filter
  std::string filter_name_;
  ///The type of the filter (Used by FilterChain for Factory construction)
  std::string filter_type_;
  /// Whether the filter has been configured.  
  bool configured_;

  ///Storage of the parsed xml parameters
  string_map_t params_;

private:
  /**\brief Set the name and type of the filter from the parameter server
   * \param param_name The parameter from which to read
   */
  bool setNameAndType(MROSYAML::Node& config)
  {
    try {
      if(!MROSYAML::hasMember(config, "name"))
      {
        mros_log_error("Filter didn't have name defined, other strings are not allowed");
        return false;
      }

      std::string name = config["name"].as<std::string>();

      if(!MROSYAML::hasMember(config, "type"))
      {
        mros_log_error("Filter %s didn't have type defined, other strings are not allowed", name.c_str());
        return false;
      }

      std::string type = config["type"].as<std::string>();

      filter_name_ = name;
      filter_type_ = type;
      mros_log_debug("Configuring Filter of Type: %s with name %s", type.c_str(), name.c_str());
      return true;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }
    return false;
  }

protected:
  bool loadConfiguration(MROSYAML::Node& config)
  {
    try {
      if(config.Type() != MROSYAML::NodeType::value::Map)
      {
        mros_log_error("A filter configuration must be a map with fields name, type, and params");
        return false;
      } 

      if (!setNameAndType(config))
      {
        return false;
      }

      //check to see if we have parameters in our list
      if(MROSYAML::hasMember(config, "params"))
      {
        //get the params map
        MROSYAML::Node params = config["params"];

        if(params.Type() != MROSYAML::NodeType::value::Map)
        {
          mros_log_error("params must be a map");
          return false;
        }
        else{
          //Load params into map
          for(auto it = params.begin(); it != params.end(); ++it)
          {
            std::string key = it->first.as<std::string>();
            mros_log_debug("Loading param %s\n", key.c_str());
            params_[key] = it->second;
          } 
        }
      }

      return true;  
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }  

    return false;
  }
};


template <typename T>
class MultiChannelFilterBase : public FilterBase<T>
{
public:
  MultiChannelFilterBase():number_of_channels_(0){};
  
  /** \brief Configure the filter from the parameter server 
   * \param number_of_channels How many parallel channels the filter will process
   * \param The parameter from which to read the configuration
   * \param param_file
   */
  bool configure(unsigned int number_of_channels, const std::string& param_name, const std::string& param_file)
  {
    std::ifstream fin(param_file.c_str());
    if (fin.fail()) {
      mros_log_error("file could not open %s.", param_file.c_str());
      return false;
    }
  
    MROSYAML::Node root = MROSYAML::Load(fin);

    if (!MROSYAML::hasMember(root, param_name)) {
      mros_log_error("Could not find parameter %s on the %s, are you sure that it was pushed up correctly?", param_name.c_str(), param_file.c_str());
      return false;
    }
    
    MROSYAML::Node config = root[param_name];

    return configure(number_of_channels, config);
    
  }


  /** \brief The public method to configure a filter from XML 
   * \param number_of_channels How many parallel channels the filter will process
   * \param config The XmlRpcValue to load the configuration from 
   */
  bool configure(unsigned int number_of_channels, MROSYAML::Node& config)
  {
    if (configured_)
    {
      mros_log_warn("Filter %s of type %s already being reconfigured", filter_name_.c_str(), filter_type_.c_str());
    };
    configured_ = false;
    number_of_channels_ = number_of_channels;
    mros_log_debug("MultiChannelFilterBase configured with %d channels", number_of_channels_);
    bool retval = true;

    retval = retval && FilterBase<T>::loadConfiguration(config);
    retval = retval && configure();
    configured_ = retval;
    return retval;
  };


  /** \brief A method to hide the base class method and warn if improperly called */
  bool configure(MROSYAML::Node& config)
  {
    mros_log_error("MultiChannelFilterBase configure should be called with a number of channels argument, assuming 1");
    return configure(1, config);
  }

  virtual bool configure()=0;
  

  /** \brief Update the filter and return the data seperately
   * \param data_in A reference to the data to be input to the filter
   * \param data_out A reference to the data output location
   * This funciton must be implemented in the derived class.
   */
  virtual bool update(const std::vector<T>& data_in, std::vector<T>& data_out)=0;

  virtual bool update(const T& /*data_in*/, T& /*data_out*/)
  {
    mros_log_error("THIS IS A MULTI FILTER DON'T CALL SINGLE FORM OF UPDATE");
    return false;
  };


protected:
  using FilterBase<T>::configured_;
  using FilterBase<T>::filter_type_;
  using FilterBase<T>::filter_name_;

  /// How many parallel inputs for which the filter is to be configured
  unsigned int number_of_channels_;
  

};

}
}
#endif //#ifndef MROS_FILTERS_FILTER_BASE_HPP_
