
#pragma once

#include "modular/hash/sha256.hpp"

namespace perception {
namespace isaac {

// helper to get the hash of a file
gxf::Expected<SHA256::String> hash_file(const char* path);

}  // namespace isaac
}  // namespace perception
