#ifndef MROSBAG_HEADER_H
#define MROSBAG_HEADER_H

#include <stdint.h>

#include <memory>
#include <algorithm>
#include <assert.h>

#include "mros/macros.h"
#include "mros/bag/macros.h"

namespace mrosbag
{

/**
 * \brief Provides functionality to parse a connection header and retrieve values from it
 */
class MROS_DllAPI Header
{
public:
  Header();
  ~Header();

  /**
   * \brief Get a value from a parsed header
   * \param key Key value
   * \param value OUT -- value corresponding to the key if there is one
   * \return Returns true if the header had the specified key in it
   */
  bool getValue(const std::string& key, std::string& value) const;
  /**
   * \brief Returns a shared pointer to the internal map used
   */
  M_stringPtr getValues() { return read_map_; }

  /**
   * \brief Parse a header out of a buffer of data
   */
  bool parse(const std::shared_ptr<uint8_t>& buffer, uint32_t size, std::string& error_msg);

  /**
   * \brief Parse a header out of a buffer of data
   */
  bool parse(uint8_t* buffer, uint32_t size, std::string& error_msg);

  static void write(const M_string& key_vals, std::shared_ptr<uint8_t>& buffer, uint32_t& size);

private:

  M_stringPtr read_map_;
};

}

#endif // ROSCPP_HEADER_H
