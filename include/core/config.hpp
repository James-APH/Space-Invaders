#ifndef CONFIG_HPP
#define CONFIG_HPP

#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <cctype>
#include <cstdint>
#include <string_view>

namespace core {

using i32 = int32_t;
using f32 = float;
using u32 = uint32_t;

template <typename T> using Vec2 = sf::Vector2<T>;

enum class CommonErrors {
  ASSET_FILE_ERROR,
  NO_SUCH_DIRECTORY,
};

struct Config {
  static constexpr std::string_view window_title = "Space Invaders";
  static constexpr u32 window_width = 1280;
  static constexpr u32 window_height = 720;
  static constexpr bool fullscreen = true;
  static constexpr u32 asset_width = 32;
  static constexpr u32 asset_height = 32;
};

} // namespace core

#endif /* CONFIG_HPP */
