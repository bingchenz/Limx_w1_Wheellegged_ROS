#ifndef RBTCOMMON_UTILS_H_
#define RBTCOMMON_UTILS_H_
#include "mros/mros.h"
#include "mros/param.h"
#include "mros/filesystem.h"
#include <iostream>
#include <sstream>
#include "mros/json/reader.h"

namespace rbtcommon {
/**
 * \brief Get the robot accid. 
 *
 * return The robot accid.
 */
std::string getRobotAccid();
/**
 * \brief has root["accid"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool hasSigAccid(const mros::json::Object& root);
bool hasSigAccid(const std::string& msg);

/**
 * \brief has root["title"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool hasSigTitle(const mros::json::Object& root);
bool hasSigTitle(const std::string& msg);

/**
 * \brief has root["guid"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool hasSigGuid(const mros::json::Object& root);
bool hasSigGuid(const std::string& msg);

/**
 * \brief has root["timestamp"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool hasSigTimestamp(const mros::json::Object& root);
bool hasSigTimestamp(const std::string& msg);

/**
 * \brief has root["data"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool hasSigData(const mros::json::Object& root);
bool hasSigData(const std::string& msg);

/**
 * \brief has root["title"] && root["guid"] && root["timestamp"] && root["data"]?
 *
 * return Returns true if exists, false otherwise.
 */
bool isSigValid(const mros::json::Object& root);
bool isSigValid(const std::string& msg);

/**
 * \brief Parse signaling msg to Json object
 *
 * return Json object
 */
mros::json::Object parseSigToJson(const std::string& msg);

/**
 * \brief Parse signaling msg accid
 *
 * return accid
 */
std::string parseSigAccid(const std::string& msg);

/**
 * \brief Parse signaling msg title
 *
 * return title
 */
std::string parseSigTitle(const std::string& msg);

/**
 * \brief Parse signaling msg timestamp
 *
 * return timestamp
 */
int64_t parseSigTimestamp(const std::string& msg);

/**
 * \brief Parse signaling msg guid
 *
 * return guid
 */
std::string parseSigGuid(const std::string& msg);

/**
 * \brief Get root[key] value as number
 *
 * return Return root[key] value as number
 */
double getSigNumber(const mros::json::UnknownElement& value);

/**
 * \brief Get root[key] value as bool
 *
 * return Return root[key] value as bool
 */
bool getSigBool(const mros::json::UnknownElement& value);

/**
 * \brief Get root[key] value as string
 *
 * return Return root[key] value as string
 */
std::string getSigString(const mros::json::UnknownElement& value);

/**
 * \brief Create a std::string signaling msg
 *
 * return Return std::string signaling msg
 */
std::string createSigString(const std::string& title, const std::string& guid, const int64_t& timestamp, const std::string& data);
std::string createSigString(const std::string& title, const std::string& guid, const int64_t& timestamp, const mros::json::Object& data);
std::string createSigString(const std::string& title, const std::string& guid, const std::string& data);
std::string createSigString(const std::string& title, const std::string& guid, const mros::json::Object& data);
std::string createSigString(const std::string& title, const int64_t& timestamp, const std::string& data);
std::string createSigString(const std::string& title, const int64_t& timestamp, const mros::json::Object& data);
std::string createSigString(const std::string& title, const std::string& data);
std::string createSigString(const std::string& title, const mros::json::Object& data);

/**
 * \brief Create a mros::json::Object signaling msg
 *
 * return Return mros::json::Object signaling msg
 */
mros::json::Object createSigJson(const std::string& title, const std::string& guid, const int64_t& timestamp, const std::string& data);
mros::json::Object createSigJson(const std::string& title, const std::string& guid, const int64_t& timestamp, const mros::json::Object& data);
mros::json::Object createSigJson(const std::string& title, const std::string& guid, const std::string& data);
mros::json::Object createSigJson(const std::string& title, const std::string& guid, const mros::json::Object& data);
mros::json::Object createSigJson(const std::string& title, const int64_t& timestamp, const std::string& data);
mros::json::Object createSigJson(const std::string& title, const int64_t& timestamp, const mros::json::Object& data);
mros::json::Object createSigJson(const std::string& title, const std::string& data);
mros::json::Object createSigJson(const std::string& title, const mros::json::Object& data);

} // namespace

#endif
