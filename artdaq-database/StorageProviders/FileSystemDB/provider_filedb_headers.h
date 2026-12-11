#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_FILESYSTEMDB_PROVIDER_FILEDB_HEADERS_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_FILESYSTEMDB_PROVIDER_FILEDB_HEADERS_H_

#include "artdaq-database/StorageProviders/FileSystemDB/provider_filedb.h"
#include "artdaq-database/StorageProviders/FileSystemDB/provider_filedb_index.h"
#include "artdaq-database/StorageProviders/common.h"

#include "artdaq-database/DataFormats/shared_literals.h"
#include "artdaq-database/SharedCommon/sharedcommon_common.h"

#include "artdaq-database/JsonDocument/JSONDocumentBuilder.h"
#include "artdaq-database/SharedCommon/configuraion_api_literals.h"

#include <sstream>

namespace db = artdaq::database;
namespace apiliteral = artdaq::database::configapi::literal;
namespace dbfs = artdaq::database::filesystem;
namespace dbfsl = dbfs::literal;

using artdaq::database::filesystem::DBConfig;            // NOLINT
using artdaq::database::filesystem::FileSystemDB;        // NOLINT
using artdaq::database::filesystem::index::SearchIndex;  // NOLINT

using artdaq::database::docrecord::JSONDocument;         // NOLINT
using artdaq::database::docrecord::JSONDocumentBuilder;  // NOLINT

namespace jsonliteral = artdaq::database::dataformats::literal;

#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_FILESYSTEMDB_PROVIDER_FILEDB_HEADERS_H_
