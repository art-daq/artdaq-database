#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_UCONDB_UCONDB_API_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_UCONDB_UCONDB_API_H_

#include "artdaq-database/SharedCommon/returned_result.h"
#include "artdaq-database/StorageProviders/UconDB/provider_ucondb.h"
#include "artdaq-database/StorageProviders/storage_providers.h"

#include <list>
#include <string>

namespace artdaq {
namespace database {
namespace ucon {
namespace debug {
void UconDBAPI();
}  // namespace debug

using namespace artdaq::database;  // NOLINT
using artdaq::database::ucon::UconDBSPtr_t;

std::list<std::string> folders(const UconDBSPtr_t& provider);
std::list<std::string> tags(const UconDBSPtr_t& provider, std::string const& folder);
std::list<std::string> objects(const UconDBSPtr_t& provider, std::string const& folder);
result_t get_object(const UconDBSPtr_t& provider, std::string const& folder, std::string const& object);
result_t create_folder(const UconDBSPtr_t& provider, std::string const& folder);
result_t put_object(const UconDBSPtr_t& provider, std::string const& folder, std::string const& buffer, std::string const& object,
                    long const tv,  // NOLINT
                    std::list<std::string> const& tags, std::string const& key);

}  // namespace ucon
}  // namespace database
}  // namespace artdaq

#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_UCONDB_UCONDB_API_H_
