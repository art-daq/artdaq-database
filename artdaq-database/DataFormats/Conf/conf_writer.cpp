#include "artdaq-database/DataFormats/common.h"
#include "artdaq-database/DataFormats/shared_literals.h"

#include "artdaq-database/DataFormats/Conf/conf_writer.h"
#include "artdaq-database/DataFormats/Conf/convertconf2json.h"

#include <string>

#ifdef TRACE_NAME
#undef TRACE_NAME
#endif

#define TRACE_NAME "conf_writer.cpp"

namespace fcl = artdaq::database::conf;  // NOLINT
namespace jsn = artdaq::database::json;  // NOLINT

using artdaq::database::conf::ConfWriter;

namespace literal = artdaq::database::dataformats::literal;

bool ConfWriter::write(jsn::object_t const& json_object, std::string& out) {
  confirm(out.empty());
  confirm(!json_object.empty());

  TLOG(11) << "write() begin";

  auto const& data_node = boost::get<jsn::object_t>(json_object.at(literal::data));

  auto result = false;
  auto buffer = std::string();

  TLOG(13) << "write() create conf begin";

  for (auto const& data [[gnu::unused]] : data_node) {
    // TODO loop over json AST and convert it to XML // NOLINT
  }

  TLOG(14) << "write() create conf end";

  if (result) out.swap(buffer);

  TLOG(15) << "write() end";

  return result;
}

void artdaq::database::conf::debug::ConfWriter() {
  TRACE_CNTL("name", TRACE_NAME);
  TRACE_CNTL("lvlset", 0xFFFFFFFFFFFFFFFFLL, 0xFFFFFFFFFFFFFFFFLL, 0LL);
  TRACE_CNTL("modeM", trace_mode::modeM);
  TRACE_CNTL("modeS", trace_mode::modeS);

  TLOG(16) << "artdaq::database::conf::ConfWriter trace_enable";
}
