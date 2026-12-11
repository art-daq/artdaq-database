#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_METADATA_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_METADATA_H_

#include "artdaq-database/SharedCommon/returned_result.h"

#include <string>

namespace artdaq {
namespace database {
namespace configuration {
class ManageDocumentOperation;

using artdaq::database::result_t;

namespace opts {
using artdaq::database::configuration::ManageDocumentOperation;

result_t list_databases(ManageDocumentOperation const& /*options*/, std::string& /*conf*/) noexcept;
result_t list_collections(ManageDocumentOperation const& /*options*/) noexcept;
result_t read_dbinfo(ManageDocumentOperation const& /*options*/, std::string& /*conf*/) noexcept;
}  // namespace opts

namespace json {
result_t list_databases(std::string const& /*task_payload*/) noexcept;
result_t list_collections(std::string const& /*task_payload*/) noexcept;
result_t read_dbinfo(std::string const& /*task_payload*/) noexcept;
}  // namespace json

namespace debug {
void Metadata();
namespace detail {
void Metadata();
}  // namespace detail
}  // namespace debug

}  // namespace configuration
}  // namespace database
}  // namespace artdaq
#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_METADATA_H_
