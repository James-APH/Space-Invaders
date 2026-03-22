#ifndef UTILS_HPP
#define UTILS_HPP

#include <cctype>
#include <cstdint>

namespace framework::utils {

namespace primitive_types {
using i32 = int32_t;
using f32 = float;
using u32 = uint32_t;
} // namespace primitive_types

namespace errors {
enum class TypeErrors {
  INVALID_TYPE,
};

enum class FileSystemErrors {
  NO_SUCH_FILE,
  NO_SUCH_DIRECTORY,
  WRONG_FILE_TYPE,
  INVALID_PERMISSIONS,
};

enum class RangeErrors {
  OUT_OF_BOUNDS,
  BOUND_MISMATCH,
};
} // namespace errors

namespace types {
template <typename T> struct Bounds {
  T min = 0;
  T max;
};
} // namespace types

template <typename T>
constexpr auto clamp(T &x, T &y, types::Bounds<T> x_bounds,
                     types::Bounds<T> y_bounds) -> void {
  if (x < x_bounds.first)
    x = x_bounds.first;
  if (x > x_bounds.second)
    x = x_bounds.second;
  if (y < y_bounds.first)
    y = y_bounds.first;
  if (y > y_bounds.second)
    y = y_bounds.second;
}

template <typename T>
constexpr auto out_of_bounds(T &x, T &y, Bounds<T> x_bounds, Bounds<T> y_bounds)
    -> void {
  if (x < x_bounds.first)
    x = x_bounds.first;
  if (x > x_bounds.second)
    x = x_bounds.second;
  if (y < y_bounds.first)
    y = y_bounds.first;
  if (y > y_bounds.second)
    y = y_bounds.second;
}

} // namespace framework::utils

#endif /* UTILS_HPP */
