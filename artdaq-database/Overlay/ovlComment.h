#ifndef ARTDAQ_DATABASE_ARTDAQ_DATABASE_OVERLAY_OVLCOMMENT_H_
#define ARTDAQ_DATABASE_ARTDAQ_DATABASE_OVERLAY_OVLCOMMENT_H_

#include "artdaq-database/Overlay/common.h"
#include "artdaq-database/Overlay/ovlKeyValue.h"

#include <memory>
#include <string>

namespace artdaq {
namespace database {
namespace overlay {
namespace jsonliteral = artdaq::database::dataformats::literal;
using namespace artdaq::database::result;  // NOLINT

class ovlComment final : public ovlKeyValue {
 public:
  ovlComment(object_t::key_type const& /*key*/, value_t& /*comment*/);

  // defaults
  ovlComment(ovlComment&&) = default;
  ~ovlComment() = default;

  // accessors
  integer& linenum();
  std::string& text();
  integer const& linenum() const;
  std::string const& text() const;

  // overridess
  std::string to_string() const override;

  // ops
  result_t operator==(ovlComment const&) const;
};

using ovlCommentUPtr_t = std::unique_ptr<ovlComment>;

}  // namespace overlay
}  // namespace database
}  // namespace artdaq

#endif  // ARTDAQ_DATABASE_ARTDAQ_DATABASE_OVERLAY_OVLCOMMENT_H_
