#ifndef MROS_FILTERS_FILTER_CHAIN_HPP_
#define MROS_FILTERS_FILTER_CHAIN_HPP_

#include "mros/mros.h"
#include "mros/yaml-cpp/yaml.h"
#include "mros/filters/filter_base.hpp"
#include <mros/pluginlib/class_loader.hpp>
#include <memory>
#include <sstream>
#include <vector>
#include <exception>

namespace mros
{
namespace filters
{

/** \brief A class which will construct and sequentially call Filters according to xml
 * This is the primary way in which users are expected to interact with Filters
 */
template <typename T>
class FilterChain
{
private:
  mros::pluginlib::ClassLoader<mros::filters::FilterBase<T> > loader_;
public:
  /** \brief Create the filter chain object */
  FilterChain(std::string data_type): loader_(std::string("mros::filters::FilterBase<") + data_type + std::string(">"), mros::path::etc() + "/mrosplugins/mrosplugins.xml"), configured_(false)
  {
    std::string lib_string = "";
    std::vector<std::string> libs = loader_.getDeclaredClasses();
    for (unsigned int i = 0 ; i < libs.size(); i ++)
    {
      lib_string = lib_string + std::string(", ") + libs[i];
    }    
    mros_log_debug("In FilterChain ClassLoader found the following libs: %s", lib_string.c_str());
  };

  ~FilterChain()
  {
    clear();

  };

  /**@brief Configure the filter chain from a configuration stored on the parameter server
   * @param param_name The name of the filter chain to load
   * @param node The node handle to use if a different namespace is required
   */
  bool configure(std::string param_name, const std::string& param_file)
  {
    std::ifstream fin(param_file.c_str());
    if (fin.fail()) {
      mros_log_error("file could not open %s.", param_file.c_str());
      return false;
    }
  
    MROSYAML::Node root = MROSYAML::Load(fin);
    return this->configure(param_name, root);
  }
  
  bool configure(std::string param_name, const MROSYAML::Node& node_handle)
  {
    
    MROSYAML::Node config;

    if(MROSYAML::hasMember(node_handle, param_name + "/filter_chain"))
    {
      config = node_handle[param_name + "/filter_chain"];
      mros_log_warn("Filter chains no longer check implicit nested 'filter_chain' parameter.  This node is configured to look directly at '%s'.  Please move your chain description from '%s/filter_chain' to '%s'", param_name.c_str(), param_name.c_str(), param_name.c_str());
    }
    else if(!MROSYAML::hasMember(node_handle, param_name))
    {
      mros_log_debug("Could not load the filter chain configuration from parameter %s, are you sure it was pushed to the parameter file? Assuming that you meant to leave it empty.", param_name.c_str());
      configured_ = true;
      return true;
    } else {
      config = node_handle[param_name];
    }

    return this->configure(config);
  }

  /** \brief process data through each of the filters added sequentially */
  bool update(const T& data_in, T& data_out)
  {
    unsigned int list_size = reference_pointers_.size();
    bool result;
    if (list_size == 0)
    {
      data_out = data_in;
      result = true;
    }
    else if (list_size == 1)
      result = reference_pointers_[0]->update(data_in, data_out);
    else if (list_size == 2)
    {
      result = reference_pointers_[0]->update(data_in, buffer0_);
      if (result == false) {return false; };//don't keep processing on failure
      result = result && reference_pointers_[1]->update(buffer0_, data_out);
    }
    else
    {
      result = reference_pointers_[0]->update(data_in, buffer0_);  //first copy in
      for (unsigned int i = 1; i <  reference_pointers_.size() - 1; i++) // all but first and last (never called if size=2)
      {
        if (i %2 == 1)
          result = result && reference_pointers_[i]->update(buffer0_, buffer1_);
        else
          result = result && reference_pointers_[i]->update(buffer1_, buffer0_);
        
        if (result == false) {return false; }; //don't keep processing on failure
      }
      if (list_size % 2 == 1) // odd number last deposit was in buffer1
        result = result && reference_pointers_.back()->update(buffer1_, data_out);
      else
        result = result && reference_pointers_.back()->update(buffer0_, data_out);
    }
    return result;
    
  };
  /** \brief Clear all filters from this chain */
  bool clear() 
  {
    configured_ = false;
    reference_pointers_.clear();
    return true;
  };
  



  /** \brief Configure the filter chain 
   * This will call configure on all filters which have been added */
  bool configure(MROSYAML::Node& config)
  {
    std::string filter_ns = mros::getNodeName();
    /*************************** Parse the XmlRpcValue ***********************************/
    //Verify proper naming and structure    
    if (!config.IsSequence())
    {
      mros_log_error("%s: The filter chain specification must be a list. but is of of NodeType %d", filter_ns.c_str(), config.Type());

      return false;
    }

    //Iterate over all filter in filters (may be just one)
    for (int i = 0; i < config.size(); ++i)
    {
      if(!config[i].IsMap())
      {
        mros_log_error("%s: Filters must be specified as maps, but they are NodeType:%d", filter_ns.c_str(), config[i].Type());
        return false;
      }
      else if (!MROSYAML::hasMember(config[i], "type"))
      {
        mros_log_error("%s: Could not add a filter because no type was given", filter_ns.c_str());
        return false;
      }
      else if (!MROSYAML::hasMember(config[i], "name"))
      {
        mros_log_error("%s: Could not add a filter because no name was given", filter_ns.c_str());
        return false;
      }
      else
      {
        //Check for name collisions within the list itself.
        for (int j = i + 1; j < config.size(); ++j)
        {
          if(!config[j].IsMap())
          {
            mros_log_error("%s: Filters must be specified as maps, but they are NodeType:%d", filter_ns.c_str(), config[j].Type());
            return false;
          }

          if(!MROSYAML::hasMember(config[j], "name")
              || !config[i]["name"].IsScalar()
              || !config[j]["name"].IsScalar())
          {
            mros_log_error("%s: Filters names must be strings, but they are NodeType:%d and %d", filter_ns.c_str(), config[i].Type(), config[j].Type());
            return false;
          }

          std::string namei = config[i]["name"].as<std::string>();
          std::string namej = config[j]["name"].as<std::string>();
          if (namei == namej)
          {
            mros_log_error("%s: A self_filter with the name %s already exists", filter_ns.c_str(), namei.c_str());
            return false;
          }
        }

        std::string typei = config[i]["type"].as<std::string>();
        if (typei.find("/") == std::string::npos)
        {
          mros_log_error("Bad filter type %s. Filter type must be of form <package_name>/<filter_name>", typei.c_str());
          return false;
        }
        //Make sure the filter chain has a valid type
        std::vector<std::string> libs = loader_.getDeclaredClasses();
        bool found = false;
        for (std::vector<std::string>::iterator it = libs.begin(); it != libs.end(); ++it)
        {
          if (*it == typei)
          {
            found = true;
            break;
          }
        }
        if (!found)
        {
          mros_log_error("Couldn't find filter of type %s", typei.c_str());
          return false;
        }
      }
    }

    bool result = true;    

       
    for (int i = 0; i < config.size(); ++i)
    {
      // The unmanaged instance created here is later passed to std::shared_ptr
      // to handle its lifetime (this is done because pluginlib does not support
      // creating std::shared_ptr pointers).
      std::string typei = config[i]["type"].as<std::string>();
      std::string namei = config[i]["name"].as<std::string>();
      auto p(loader_.createUnmanagedInstance(typei));
      if (p == nullptr)
        return false;
      std::shared_ptr<filters::FilterBase<T>> ptr(p);
      MROSYAML::Node value = config[i];
      result = result &&  ptr->configure(value);    
      reference_pointers_.push_back(ptr);
      std::string type = typei;
      std::string name = namei;
      mros_log_debug("%s: Configured %s:%s filter at %p\n", filter_ns.c_str(), type.c_str(),
                name.c_str(),  p);
    }
    
    if (result == true)
    {
      configured_ = true;
    }
    return result;
  };

  /** \brief Return a copy of the vector of loaded filters (the pointers point
   * to the actual filters used by the chain). */
  std::vector<std::shared_ptr<filters::FilterBase<T>>> getFilters() const
  {
    return reference_pointers_;
  }

private:

  std::vector<std::shared_ptr<filters::FilterBase<T>>> reference_pointers_;   ///<! A vector of pointers to currently constructed filters

  T buffer0_; ///<! A temporary intermediate buffer
  T buffer1_; ///<! A temporary intermediate buffer
  bool configured_; ///<! whether the system is configured  

};

/** \brief A class which will construct and sequentially call Filters according to xml
 * This is the primary way in which users are expected to interact with Filters
 */
template <typename T>
class MultiChannelFilterChain
{
private:
  mros::pluginlib::ClassLoader<mros::filters::MultiChannelFilterBase<T> > loader_;
public:
  /** \brief Create the filter chain object */
  MultiChannelFilterChain(std::string data_type): loader_(std::string("mros::filters::MultiChannelFilterBase<") + data_type + std::string(">"), mros::path::etc() + "/mrosplugins/mrosplugins.xml"), configured_(false)
  {
    std::string lib_string = "";
    std::vector<std::string> libs = loader_.getDeclaredClasses();
    for (unsigned int i = 0 ; i < libs.size(); i ++)
    {
      lib_string = lib_string + std::string(", ") + libs[i];
    }    
    mros_log_debug("In MultiChannelFilterChain ClassLoader found the following libs: %s", lib_string.c_str());
  };

  /**@brief Configure the filter chain from a configuration stored on the parameter server
   * @param param_name The name of the filter chain to load
   * @param node The node handle to use if a different namespace is required
   */
  bool configure(unsigned int size, std::string param_name, const std::string& param_file)
  {
    try{
      std::ifstream fin(param_file.c_str());
      if (fin.fail()) {
        mros_log_error("file could not open %s.", param_file.c_str());
        return false;
      }
    
      MROSYAML::Node root = MROSYAML::Load(fin);

      MROSYAML::Node config;

      if(MROSYAML::hasMember(root, param_name + "/filter_chain"))
      {
        config = root[param_name + "/filter_chain"];
        mros_log_warn("Filter chains no longer check implicit nested 'filter_chain' parameter.  This node is configured to look directly at '%s'.  Please move your chain description from '%s/filter_chain' to '%s'", param_name.c_str(), param_name.c_str(), param_name.c_str());
      }
      else if(!MROSYAML::hasMember(root, param_name))
      {
        mros_log_error("Could not load the configuration for %s, are you sure it was pushed to the parameter file? Assuming that you meant to leave it blank.", param_name.c_str());
        buffer0_.resize(size);
        buffer1_.resize(size);
        configured_ = true;
        return false;
      } else {
        config = root[param_name];
      }

      return this->configure(size, config);
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }

    return false;
  }

  /** \brief process data through each of the filters added sequentially */
  bool update(const std::vector<T>& data_in, std::vector<T>& data_out)
  {
    unsigned int list_size = reference_pointers_.size();
    bool result;
    if (list_size == 0)
    {
      data_out = data_in;
      result = true;
    }
    else if (list_size == 1)
      result = reference_pointers_[0]->update(data_in, data_out);
    else if (list_size == 2)
    {
      result = reference_pointers_[0]->update(data_in, buffer0_);
      if (result == false) {return false; };//don't keep processing on failure
      result = result && reference_pointers_[1]->update(buffer0_, data_out);
    }
    else
    {
      result = reference_pointers_[0]->update(data_in, buffer0_);  //first copy in
      for (unsigned int i = 1; i <  reference_pointers_.size() - 1; i++) // all but first and last (never if size = 2)
      {
        if (i %2 == 1)
          result = result && reference_pointers_[i]->update(buffer0_, buffer1_);
        else
          result = result && reference_pointers_[i]->update(buffer1_, buffer0_);

        if (result == false) {return false; }; //don't keep processing on failure
      }
      if (list_size % 2 == 1) // odd number last deposit was in buffer1
        result = result && reference_pointers_.back()->update(buffer1_, data_out);
      else
        result = result && reference_pointers_.back()->update(buffer0_, data_out);
    }
    return result;
            
  };


  ~MultiChannelFilterChain()
  {
    clear();

  };

  /** \brief Clear all filters from this chain */
  bool clear() 
  {
    configured_ = false;
    reference_pointers_.clear();
    buffer0_.clear();
    buffer1_.clear();
    return true;
  };
  


  /** \brief Configure the filter chain 
   * This will call configure on all filters which have been added
   * as well as allocate the buffers*/
  bool configure(unsigned int size, MROSYAML::Node& config)
  {
    try{
      /*************************** Parse the XmlRpcValue ***********************************/
      //Verify proper naming and structure    
      if (!config.IsSequence())
      {
        mros_log_error("The filter chain specification must be a list. but is of of NodeType %d", config.Type());

        return false;
      }

      //Iterate over all filter in filters (may be just one)
      for (int i = 0; i < config.size(); ++i)
      {
        if(!config[i].IsMap())
        {
          mros_log_error("Filters must be specified as maps, but they are NodeType:%d", config[i].Type());
          return false;
        }
        else if (!MROSYAML::hasMember(config[i], "type"))
        {
          mros_log_error("Could not add a filter because no type was given");
          return false;
        }
        else if (!MROSYAML::hasMember(config[i], "name"))
        {
          mros_log_error("Could not add a filter because no name was given");
          return false;
        }
        else
        {
          //Check for name collisions within the list itself.
          for (int j = i + 1; j < config.size(); ++j)
          {
            if(!config[j].IsMap())
            {
              mros_log_error("Filters must be specified as maps");
              return false;
            }

            if(!MROSYAML::hasMember(config[j], "name")
                || !config[i]["name"].IsScalar()
                || !config[j]["name"].IsScalar())
            {
              mros_log_error("Filters names must be strings");
              return false;
            }

            std::string namei = config[i]["name"].as<std::string>();
            std::string namej = config[j]["name"].as<std::string>();
            if (namei == namej)
            {
              mros_log_error("A self_filter with the name %s already exists", namei.c_str());
              return false;
            }
          }
          //CHeck for backwards compatible declarations
          std::string typei = config[i]["type"].as<std::string>();
          if (typei.find("/") == std::string::npos)
          {
            mros_log_warn("Deprecation Warning: No '/' detected in FilterType, Please update to 1.2 plugin syntax. ");
            std::vector<std::string> libs = loader_.getDeclaredClasses();
            for (std::vector<std::string>::iterator it = libs.begin(); it != libs.end(); ++it)
            {
              size_t position =  it->find(std::string(typei));
              if (position != std::string::npos)
              {
                mros_log_warn("Replaced %s with %s", typei.c_str(), it->c_str());
                config[i]["type"] = *it;
              }
            }
          }
          //Make sure the filter chain has a valid type
          std::vector<std::string> libs = loader_.getDeclaredClasses();
          bool found = false;
          typei = config[i]["type"].as<std::string>();
          for (std::vector<std::string>::iterator it = libs.begin(); it != libs.end(); ++it)
          {
            if (*it == typei)
            {
              found = true;
              break;
            }
          }
          if (!found)
          {
            mros_log_error("Couldn't find filter of type %s", typei.c_str());
            return false;
          }
        }
      }

      /********************** Do the allocation *********************/
      buffer0_.resize(size);
      buffer1_.resize(size);

      bool result = true;    

        
      for (int i = 0; i < config.size(); ++i)
      {
        // The unmanaged instance created here is later passed to std::shared_ptr
        // to handle its lifetime (this is done because pluginlib does not support
        // creating std::shared_ptr pointers).
        std::string typei = config[i]["type"].as<std::string>();
        auto p(loader_.createUnmanagedInstance(typei));
        if (p == nullptr)
          return false;
        std::shared_ptr<filters::MultiChannelFilterBase<T>> ptr(p);
        MROSYAML::Node value = config[i];
        result = result &&  ptr->configure(size, value);    
        reference_pointers_.push_back(ptr);
        std::string type = config[i]["type"].as<std::string>();
        std::string name = config[i]["name"].as<std::string>();
        mros_log_debug("Configured %s:%s filter at %p\n", type.c_str(),
                  name.c_str(),  p);
      }
      
      if (result == true)
      {
        configured_ = true;
      }
      return result;
    } catch(const std::exception& e) {
      mros_log_error(e.what());
    }

    return false;
  };

  /** \brief Return a copy of the vector of loaded filters (the pointers point
   * to the actual filters used by the chain). */
  std::vector<std::shared_ptr<filters::MultiChannelFilterBase<T>>> getFilters() const
  {
    return reference_pointers_;
  }

private:

  std::vector<std::shared_ptr<filters::MultiChannelFilterBase<T>>> reference_pointers_;   ///<! A vector of pointers to currently constructed filters

  std::vector<T> buffer0_; ///<! A temporary intermediate buffer
  std::vector<T> buffer1_; ///<! A temporary intermediate buffer
  bool configured_; ///<! whether the system is configured  

};

}
}

#endif //#ifndef MROS_FILTERS_FILTER_CHAIN_HPP_
