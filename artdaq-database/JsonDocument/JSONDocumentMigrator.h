#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_JSONDOCUMENT_JSONDOCUMENTMIGRATOR_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_JSONDOCUMENT_JSONDOCUMENTMIGRATOR_H_

#include "artdaq-database/JsonDocument/JSONDocument.h"
#include "artdaq-database/JsonDocument/common.h"

namespace artdaq {
namespace database {
namespace docrecord {

class JSONDocumentMigrator final {
 public:
  explicit JSONDocumentMigrator(JSONDocument&);
  operator JSONDocument();

  // defaults
  ~JSONDocumentMigrator() = default;

  // deleted
  JSONDocumentMigrator() = delete;
  JSONDocumentMigrator(JSONDocumentMigrator const&) = delete;
  JSONDocumentMigrator& operator=(JSONDocumentMigrator const&) = delete;
  JSONDocumentMigrator& operator=(JSONDocumentMigrator&&) = delete;
  JSONDocumentMigrator(JSONDocumentMigrator&&) = delete;

 private:
  JSONDocument& _document;
};

namespace debug {
void JSONDocumentMigrator();
}  // namespace debug

}  // namespace docrecord
}  // namespace database
}  // namespace artdaq
#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_JSONDOCUMENT_JSONDOCUMENTMIGRATOR_H_
