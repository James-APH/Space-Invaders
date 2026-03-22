#ifndef CONFIG_HPP
#define CONFIG_HPP

#include "utils.hpp"
#include <cctype>
#include <string_view>

namespace framework::config {

struct Config {
  static constexpr std::string_view window_title = "Space Invaders";
  static constexpr utils::u32 window_width = 1280;
  static constexpr utils::u32 window_height = 720;
  static constexpr bool fullscreen = true;
  static constexpr utils::u32 asset_width = 32;
  static constexpr utils::u32 asset_height = 32;
};

} // namespace framework::config

#endif /* CONFIG_HPP */
