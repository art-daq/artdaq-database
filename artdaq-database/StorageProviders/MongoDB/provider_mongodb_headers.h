#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_MONGODB_PROVIDER_MONGODB_HEADERS_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_MONGODB_PROVIDER_MONGODB_HEADERS_H_

#include "artdaq-database/BasicTypes/basictypes.h"
#include "artdaq-database/StorageProviders/MongoDB/mongo_json.h"
#include "artdaq-database/StorageProviders/MongoDB/provider_mongodb.h"
#include "artdaq-database/StorageProviders/common.h"

#include "artdaq-database/JsonDocument/JSONDocumentBuilder.h"
#include "artdaq-database/SharedCommon/configuraion_api_literals.h"
#include "artdaq-database/SharedCommon/sharedcommon_common.h"

#include <sstream>

#include <bsoncxx/builder/basic/helpers.hpp>
#include <bsoncxx/builder/stream/array.hpp>
#include <bsoncxx/builder/stream/document.hpp>
#include <bsoncxx/document/value.hpp>
#include <bsoncxx/document/view.hpp>
#include <bsoncxx/json.hpp>
#include <bsoncxx/stdx/optional.hpp>
#include <bsoncxx/stdx/string_view.hpp>
#include <bsoncxx/types.hpp>
#include <bsoncxx/types/value.hpp>

#include <mongocxx/client.hpp>
#include <mongocxx/instance.hpp>
#include <mongocxx/options/find.hpp>
#include <mongocxx/pipeline.hpp>

using namespace artdaq::database;  // NOLINT
namespace db = artdaq::database;

namespace literal = db::mongo::literal;
namespace bbs = bsoncxx::builder::stream;

using bsoncxx::builder::concatenate_doc;         // NOLINT
using bsoncxx::builder::stream::close_array;     // NOLINT
using bsoncxx::builder::stream::close_document;  // NOLINT
using bsoncxx::builder::stream::document;        // NOLINT
using bsoncxx::builder::stream::finalize;        // NOLINT
using bsoncxx::builder::stream::open_array;      // NOLINT
using bsoncxx::builder::stream::open_document;   // NOLINT

using artdaq::database::docrecord::JSONDocument;         // NOLINT
using artdaq::database::docrecord::JSONDocumentBuilder;  // NOLINT
using artdaq::database::mongo::DBConfig;                 // NOLINT
using artdaq::database::mongo::MongoDB;                  // NOLINT

namespace jsonliteral = artdaq::database::dataformats::literal;
namespace apiliteral = artdaq::database::configapi::literal;

#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_STORAGEPROVIDERS_MONGODB_PROVIDER_MONGODB_HEADERS_H_
