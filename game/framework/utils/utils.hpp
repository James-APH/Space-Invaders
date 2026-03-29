#ifndef UTILS_HPP
#define UTILS_HPP

#include <cstdint>

namespace framework {

using i32 = std::int32_t;
using f32 = float;
using u32 = std::uint32_t;

template <typename T> struct Bounds {
  T min;
  T max;
};

enum class CommonErrors {
  INVALID_TYPE,
  NO_SUCH_FILE,
  NO_SUCH_DIRECTORY,
  WRONG_FILE_TYPE,
  INVALID_PERMISSIONS,
  OUT_OF_BOUNDS,
  BOUND_MISMATCH,
};

} // namespace framework

#endif /* UTILS_HPP */
