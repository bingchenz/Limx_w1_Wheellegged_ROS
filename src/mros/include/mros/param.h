#ifndef AKROS_PARAM_H
#define AKROS_PARAM_H
#include <string>
#include <vector>
#include <map>
#include <mros/macros.h>
#include <mros/yaml-cpp/yaml.h>

namespace mros
{
namespace param
{
MROS_DllAPI bool load(const std::string& path);
MROS_DllAPI void clear();
MROS_DllAPI std::string getMROSEtcPath();
MROS_DllAPI std::string getParamPath();
MROS_DllAPI void set(const std::string& key, const std::string& s);
MROS_DllAPI void set(const std::string& key, const char* s);
MROS_DllAPI void set(const std::string& key, double d);
MROS_DllAPI void set(const std::string& key, int i);
MROS_DllAPI void set(const std::string& key, bool b);
MROS_DllAPI void set(const std::string& key, const std::vector<std::string>& vec);
MROS_DllAPI void set(const std::string& key, const std::vector<double>& vec);
MROS_DllAPI void set(const std::string& key, const std::vector<float>& vec);
MROS_DllAPI void set(const std::string& key, const std::vector<int>& vec);
MROS_DllAPI void set(const std::string& key, const std::vector<bool>& vec);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, std::string>& map);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, double>& map);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, float>& map);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, int>& map);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, bool>& map);
MROS_DllAPI void set(const std::string& key, const std::map<std::string, MROSYAML::Node>& map);
MROS_DllAPI bool get(const std::string& key, MROSYAML::Node& node);
MROS_DllAPI bool get(const std::string& key, std::string& s);
MROS_DllAPI bool get(const std::string& key, double& d);
MROS_DllAPI bool get(const std::string& key, float& f);
MROS_DllAPI bool get(const std::string& key, int& i);
MROS_DllAPI bool get(const std::string& key, bool& b);
MROS_DllAPI bool get(const std::string& key, std::vector<std::string>& vec);
MROS_DllAPI bool get(const std::string& key, std::vector<double>& vec);
MROS_DllAPI bool get(const std::string& key, std::vector<float>& vec);
MROS_DllAPI bool get(const std::string& key, std::vector<int>& vec);
MROS_DllAPI bool get(const std::string& key, std::vector<bool>& vec);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, std::string>& map);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, double>& map);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, float>& map);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, int>& map);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, bool>& map);
MROS_DllAPI bool get(const std::string& key, std::map<std::string, MROSYAML::Node>& map);
MROS_DllAPI bool has(const std::string& key);
MROS_DllAPI bool del(const std::string& key);
MROS_DllAPI bool getParamNames(std::vector<std::string>& keys);
MROS_DllAPI MROSYAML::Node& getParamRoot();
MROS_DllAPI bool flush();

template<typename T>
MROS_DllAPI void param(const std::string& param_name, T& param_val, const T& default_val)
{
  if (get(param_name, param_val))
  {
    return;
  }
  param_val = default_val;
}

template<typename T>
MROS_DllAPI T param(const std::string& param_name, const T& default_val)
{
  T param_val;
  param(param_name, param_val, default_val);
  return param_val;
}

}
}

namespace MROSYAML
{
  class Node;
}

namespace mros
{
class MROS_DllAPI Param {
  public:
    Param(const std::string& path);
    Param(MROSYAML::Node& node);
    ~Param();
    bool load(const std::string& path);
    const std::string& getParamPath() const;
    void set(const std::string& key, const std::string& s);
    void set(const std::string& key, const char* s);
    void set(const std::string& key, double d);
    void set(const std::string& key, int i);
    void set(const std::string& key, bool b);
    void set(const std::string& key, const std::vector<std::string>& vec);
    void set(const std::string& key, const std::vector<double>& vec);
    void set(const std::string& key, const std::vector<float>& vec);
    void set(const std::string& key, const std::vector<int>& vec);
    void set(const std::string& key, const std::vector<bool>& vec);
    void set(const std::string& key, const std::map<std::string, std::string>& map);
    void set(const std::string& key, const std::map<std::string, double>& map);
    void set(const std::string& key, const std::map<std::string, float>& map);
    void set(const std::string& key, const std::map<std::string, int>& map);
    void set(const std::string& key, const std::map<std::string, bool>& map);
    void set(const std::string& key, const std::map<std::string, MROSYAML::Node>& map);
    bool get(const std::string& key, MROSYAML::Node& node);
    bool get(const std::string& key, std::string& s);
    bool get(const std::string& key, double& d);
    bool get(const std::string& key, float& f);
    bool get(const std::string& key, int& i);
    bool get(const std::string& key, bool& b);
    bool get(const std::string& key, std::vector<std::string>& vec);
    bool get(const std::string& key, std::vector<double>& vec);
    bool get(const std::string& key, std::vector<float>& vec);
    bool get(const std::string& key, std::vector<int>& vec);
    bool get(const std::string& key, std::vector<bool>& vec);
    bool get(const std::string& key, std::map<std::string, std::string>& map);
    bool get(const std::string& key, std::map<std::string, double>& map);
    bool get(const std::string& key, std::map<std::string, float>& map);
    bool get(const std::string& key, std::map<std::string, int>& map);
    bool get(const std::string& key, std::map<std::string, bool>& map);
    bool get(const std::string& key, std::map<std::string, MROSYAML::Node>& map);
    bool has(const std::string& key);
    bool del(const std::string& key);
    bool getParamNames(std::vector<std::string>& keys);
    MROSYAML::Node& getParamRoot();
    bool flush();

    template<typename T>
    void param(const std::string& param_name, T& param_val, const T& default_val)
    {
      if (get(param_name, param_val))
      {
        return;
      }
      param_val = default_val;
    }

    template<typename T>
    T param(const std::string& param_name, const T& default_val)
    {
      T param_val;
      param(param_name, param_val, default_val);
      return param_val;
    }
  
  private:
    Param() = delete;
    Param(const Param&) = delete;
    const Param& operator=( const Param& ) = delete;
    
  private:
    std::string param_path_;
    MROSYAML::Node* doc_;
    bool can_free_;
};
}
#endif // AKROS_PARAM_H