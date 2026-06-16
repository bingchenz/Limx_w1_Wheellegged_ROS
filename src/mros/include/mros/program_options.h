#ifndef MROS_PROGRAM_OPTIONS_PROGRAM_OPTIONS_H
#define MROS_PROGRAM_OPTIONS_PROGRAM_OPTIONS_H

#include <vector>
#include <string>
#include <utility>
#include <stdexcept>
#include <functional>
#include <type_traits>
#include <vector>
#include <cassert>
#include <limits>
#include <ostream>
#include <iomanip>
#include <algorithm>
#include <stdexcept>
#include <cerrno>

namespace mros {
namespace program_options {
struct option_value
{
#define ACCEPT_TYPE(type, name)                              \
  private:                                             \
  static bool parse_ ## name(char const * s, type *);  \
  static bool parse_ ## name(char const * s, void * x) \
  { return parse_ ## name(s, static_cast<type*>(x)); } \
  public:                                              \
  explicit option_value(type * x) : data_(x), parser_(&parse_ ## name) {}

  ACCEPT_TYPE(int, int)
  ACCEPT_TYPE(long, long)
  ACCEPT_TYPE(long long, long_long)
  ACCEPT_TYPE(unsigned int, unsigned_int)
  ACCEPT_TYPE(unsigned long, unsigned_long)
  ACCEPT_TYPE(unsigned long long, unsigned_long_long)
  ACCEPT_TYPE(float, float)
  ACCEPT_TYPE(double, double)
  ACCEPT_TYPE(long double, long_double)
  ACCEPT_TYPE(std::string, string)
#undef ACCEPT_TYPE

  option_value() = default;

  explicit operator bool () const noexcept { return this->data_; }

  bool parse(char const * s) const { return this->parser_(s, this->data_); }

private:
  void * data_ = nullptr;
  bool (*parser_)(char const *, void *) = nullptr;
};


struct option_description
{
  template<class T, class = typename std::enable_if<(!std::is_const<T>::value)>::type>
  option_description(char short_name, std::string long_name, T * value, std::string desc)
  : short_name_(short_name)
  , long_name_(std::move(long_name))
  , value_(value)
  , desc_(std::move(desc))
  { assert(value); }

  template<class T, class = typename std::enable_if<(!std::is_const<T>::value)>::type>
  option_description(char short_name, T * value, std::string desc)
  : short_name_(short_name)
  , value_(value)
  , desc_(std::move(desc))
  { assert(value); }

  template<class T, class = typename std::enable_if<(!std::is_const<T>::value)>::type>
  option_description(std::string long_name, T * value, std::string desc)
  : long_name_(std::move(long_name))
  , value_(value)
  , desc_(std::move(desc))
  { assert(value); }

  option_description(char short_name, std::string long_name, std::string desc)
  : short_name_(short_name)
  , long_name_(std::move(long_name))
  , desc_(std::move(desc))
  {}

  option_description(char short_name, std::string desc)
  : short_name_(short_name)
  , desc_(std::move(desc))
  {}

  option_description(std::string long_name, std::string desc)
  : long_name_(std::move(long_name))
  , desc_(std::move(desc))
  {}

  bool has_value() const noexcept { return bool(this->value_); }
  bool has_short_name() const noexcept { return this->short_name_; }
  bool has_long_name() const noexcept { return !this->long_name_.empty(); }
  char short_name() const noexcept { return this->short_name_; }
  std::string const & long_name() const noexcept { return this->long_name_; }
  std::string const & description() const noexcept { return this->desc_; }
  option_value const & value() const { return this->value_; }

private:
  char short_name_ = 0;
  std::string long_name_;
  option_value value_;
  std::string desc_;
};

struct options_description
{
  using options_list = std::vector<option_description>;
  using const_iterator = options_list::const_iterator;
  using iterator = const_iterator;

  explicit options_description(options_list options)
  : options_(std::move(options))
  {
      #ifndef NDEBUG
      this->check_option_names();
      #endif
  }

  void add(option_description option)
  { options_.push_back(std::move(option)); }

  iterator begin() const { return this->options_.begin(); }
  iterator end() const { return this->options_.end(); }

private:
  void check_option_names() const;
  options_list options_;
};


struct variables_map
{
  size_t count(char name) const;
  size_t count(char const * name) const;
  size_t count(std::string const & name) const;
  size_t size() const { return ref_descriptions.size(); }

private:
  std::vector<std::reference_wrapper<option_description const>> ref_descriptions;
  friend variables_map parse_command_line(int ac, char const * const * av, options_description const & desc);
};


struct unknown_option : std::runtime_error
{
  unknown_option();
  explicit unknown_option(char opt);
  explicit unknown_option(std::string opt);
};

struct invalid_option_value : std::runtime_error
{
  invalid_option_value(option_description const & option, char const * arg);
};


struct invalid_command_line_syntax : std::runtime_error
{
  invalid_command_line_syntax();
  explicit invalid_command_line_syntax(option_description const & option);
};


bool option_value::parse_int(char const * s, int * x) {
  char * p;
  long const n = std::strtol(s, &p, 10);
  if (n > std::numeric_limits<int>::max()) {
    return false;
  }
  *x = static_cast<int>(n);
  return p != s && !*p;
}

bool option_value::parse_unsigned_int(char const * s, unsigned int * x) {
  char * p;
  unsigned long const n = std::strtoul(s, &p, 10);
  if (n > std::numeric_limits<unsigned>::max()) {
    return false;
  }
  *x = static_cast<unsigned>(n);
  return p != s && !*p;
}

bool option_value::parse_long(char const * s, long * x) {
  char * p;
  *x = std::strtol(s, &p, 10);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_long_long(char const * s, long long * x) {
  char * p;
  *x = std::strtoll(s, &p, 10);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_unsigned_long(char const * s, unsigned long * x) {
  char * p;
  *x = std::strtoul(s, &p, 10);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_unsigned_long_long(char const * s, unsigned long long * x) {
  char * p;
  *x = std::strtoull(s, &p, 10);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_float(char const * s, float * x) {
  char * p;
  *x = std::strtof(s, &p);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_double(char const * s, double * x) {
  char * p;
  *x = std::strtod(s, &p);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_long_double(char const * s, long double * x) {
  char * p;
  *x = std::strtold(s, &p);
  return p != s && !*p && errno != ERANGE;
}

bool option_value::parse_string(char const * s, std::string * x) {
  *x = s;
  return true;
}

template<bool Print, class Fn>
void output_desc(std::ostream & os, options_description const & desc, Fn f) {
  for (option_description const & opt : desc) {
    size_t len = opt.long_name().size() + 1;
    if (opt.has_short_name()) {
      if (Print) os << "  -" << opt.short_name();
      if (opt.has_long_name()) {
        if (Print) os << " [ --" << opt.long_name() << " ]";
        len += 7;
      }
    }
    else if (opt.has_long_name()) {
      if (Print) os << "  --" << opt.long_name();
    }

    if (opt.has_value()) {
      if (Print) os << " arg";
      len += 4;
    }

    f(len);

    if (Print) os << opt.description() << '\n';
  }
}

std::ostream & operator<<(std::ostream & os, options_description const & desc) {
  size_t max_len = 0;
  output_desc<false>(os, desc, [&](size_t len) { max_len = std::max(max_len, len); });
  output_desc<true >(os, desc, [&](size_t len) { os << std::setw(int(max_len - len + 2)) << ""; });
  return os;
}

size_t variables_map::count(const std::string& name) const
{
  for (option_description const & desc : ref_descriptions) {
    if (desc.long_name() == name) {
      return 1;
    }
  }
  return 0;
}

size_t variables_map::count(const char* name) const
{
  for (option_description const & desc : ref_descriptions) {
    if (desc.long_name() == name) {
      return 1;
    }
  }
  return 0;
}

size_t variables_map::count(char name) const
{
  for (option_description const & desc : ref_descriptions) {
    if (desc.short_name() == name) {
      return 1;
    }
  }
  return 0;
}


unknown_option::unknown_option()
: std::runtime_error("unrecognized empty option")
{}

unknown_option::unknown_option(char opt)
: std::runtime_error(std::move(std::string("unrecognized option '-") + opt + '\''))
{}

unknown_option::unknown_option(std::string opt)
: std::runtime_error(std::move(std::string("unrecognized option '--") + opt + '\''))
{}


invalid_option_value::invalid_option_value(option_description const & option, char const * arg)
: std::runtime_error([&]{
  std::string s = "the argument ('";
  s += arg;
  s += "') for option '-";
  if (option.has_long_name()) {
      s += '-';
      s += option.long_name();
  }
  else {
      s += option.short_name();
  }
  s += "' is invalid";
  return s;
}()) { }


invalid_command_line_syntax::invalid_command_line_syntax(option_description const & option)
: std::runtime_error([&]{
  std::string s = "the required argument for option '-";
  if (option.has_long_name()) {
    s += '-';
    s += option.long_name();
  }
  else {
    s += option.short_name();
  }
  s += "' is missing";
  return s;
}()) { }

invalid_command_line_syntax::invalid_command_line_syntax()
: runtime_error("invalid syntax") { }


void options_description::check_option_names() const
{
#ifndef NDEBUG
  std::string short_names;
  std::vector<std::reference_wrapper<const std::string>> long_names;

  for (option_description const & opt : this->options_) {
    if (opt.has_short_name()) {
      short_names.push_back(opt.short_name());
    }
  }
  for (option_description const & opt : this->options_) {
    if (opt.has_long_name()) {
      long_names.push_back(opt.long_name());
    }
  }

  std::sort(short_names.begin(), short_names.end());
  std::sort(long_names.begin(), long_names.end(), std::less<std::string>{});

  bool const has_unique_short_name = std::unique(short_names.begin(), short_names.end()) == short_names.end();
  bool const has_unique_long_name = std::unique(long_names.begin(), long_names.end(), std::equal_to<std::string>{}) == long_names.end();

  assert(has_unique_short_name && "two short option defined with the same name");
  assert(has_unique_long_name && "two long option defined with the same name");
#endif
}
option_description const & get_option_description(options_description const & desc, char opt) {
  if (!opt) {
    throw unknown_option();
  }
  auto pred = [&](option_description const & option) {
    return option.short_name() == opt;
  };
  auto it = std::find_if(desc.begin(), desc.end(), pred);
  if (it == desc.end()) {
    throw unknown_option(opt);
  }
  return *it;
}

option_description const & get_option_description(options_description const & desc, char const *opt) {
  if (!*opt) {
    throw unknown_option();
  }
  auto pred = [&](option_description const & option) {
    return option.long_name() == opt;
  };
  auto it = std::find_if(desc.begin(), desc.end(), pred);
  if (it == desc.end()) {
    throw unknown_option(opt);
  }
  return *it;
}

variables_map parse_command_line(int ac, char const * const * av, const options_description & desc)
{
  variables_map variables;

  option_description const * option = nullptr;

  for (int i = 1; i < ac; ++i) {
    char const * arg = av[i];
    if (option) {
      if (!option->value().parse(arg)) {
        throw invalid_option_value(*option, arg);
      }
      variables.ref_descriptions.push_back(*option);
      option = nullptr;
    }
    else if (arg[0] == '-') {
      if (arg[1] == '-') {
        option = &get_option_description(desc, arg + 2);
        if (!option->has_value()) {
          variables.ref_descriptions.push_back(*option);
          option = nullptr;
        }
      }
      else {
        ++arg;
        do {
          option = &get_option_description(desc, arg[0]);
          if (option->has_value()) {
            if (arg[1]) {
              if (!option->value().parse(arg+1)) {
                throw invalid_option_value(*option, arg);
              }
              variables.ref_descriptions.push_back(*option);
              option = nullptr;
            }
            break;
          }

          variables.ref_descriptions.push_back(*option);
          ++arg;
          option = nullptr;
        } while (*arg);
      }
    }
    else {
      throw invalid_command_line_syntax();
    }
  }

  if (option) {
    throw invalid_command_line_syntax(*option);
  }

  return variables;
}

std::vector<std::string> options_string_split(const std::string& s, const std::string& delim) {
  std::vector<std::string> elems;
  std::string substr = "";
  std::size_t pos = 0;
  std::size_t len = s.length();
  std::size_t delim_len = delim.length();
  
  if (delim_len == 0) {
    elems.push_back(s);
    return elems;
  }
  
  while (pos < len)  {
    std::size_t find_pos = s.find(delim, pos);
    if (find_pos == std::string::npos) {
      substr = s.substr(pos, len - pos);
    } else {
      substr = s.substr(pos, find_pos - pos);
    }
    substr.erase(substr.find_last_not_of(" \t\f\v\n\r") + 1);
    substr.erase(0, substr.find_first_not_of(" \t\f\v\n\r"));
    if (!substr.empty()) {
      elems.push_back(substr);
    }
    if (find_pos != std::string::npos) {
      pos = find_pos + delim_len;
    } else {
      break;
    }
  }
  return elems;
}
}
}
#endif
