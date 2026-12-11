#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_MANAGEALIASES_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_MANAGEALIASES_H_

#include "artdaq-database/SharedCommon/returned_result.h"

#include <string>

namespace artdaq {
namespace database {
namespace configuration {
class ManageDocumentOperation;
class ManageAliasesOperation;

using artdaq::database::result_t;

namespace opts {
using artdaq::database::configuration::ManageAliasesOperation;
using artdaq::database::configuration::ManageDocumentOperation;

result_t add_version_alias(ManageDocumentOperation const& /*options*/) noexcept;
result_t remove_version_alias(ManageDocumentOperation const& /*options*/) noexcept;
result_t find_version_aliases(ManageDocumentOperation const& /*options*/) noexcept;
result_t add_configuration_alias(ManageDocumentOperation const& /*options*/) noexcept;
result_t remove_configuration_alias(ManageDocumentOperation const& /*options*/) noexcept;
}  // namespace opts

namespace json {
result_t add_version_alias(std::string const& /*task_payload*/) noexcept;
result_t remove_version_alias(std::string const& /*task_payload*/) noexcept;
result_t find_version_aliases(std::string const& /*task_payload*/) noexcept;
result_t add_configuration_alias(std::string const& /*task_payload*/) noexcept;
result_t remove_configuration_alias(std::string const& /*task_payload*/) noexcept;
}  // namespace json

namespace debug {
void ManageAliases();
namespace detail {
void ManageAliases();
}  // namespace detail
}  // namespace debug

}  // namespace configuration
}  // namespace database
}  // namespace artdaq
#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_DBOPERATION_MANAGEALIASES_H_
