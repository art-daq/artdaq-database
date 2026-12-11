#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_SHARED_HELPER_FUNCTIONS_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_SHARED_HELPER_FUNCTIONS_H_

#include <string>
#include <vector>

namespace artdaq {
namespace database {
namespace configuration {
namespace options {
enum struct data_format_t { unknown, origin, json, fhicl, gui, db, xml, csv };
}  // namespace options

std::string to_string(options::data_format_t const&);
options::data_format_t to_data_format(std::string const&);
}  // namespace configuration
}  // namespace database
}  // namespace artdaq

#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_CONFIGURATIONDB_SHARED_HELPER_FUNCTIONS_H_
