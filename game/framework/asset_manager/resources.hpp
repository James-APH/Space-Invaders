#ifndef RESOURCES_HPP
#define RESOURCES_HPP

#include "../utils/utils.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <expected>
#include <memory>

namespace framework {

struct Resources {
  sf::Texture alien_texture;
  sf::Texture ship_texture;
  sf::Texture bullet_texture;
  sf::Texture nameplate_texture;
  sf::Font font;
  sf::SoundBuffer alien_hit_sound;
  sf::SoundBuffer alien_death_sound;
  sf::SoundBuffer ship_hit_sound;
  sf::SoundBuffer ship_death_sound;
  sf::SoundBuffer shield_damage_sound;
  sf::SoundBuffer shiled_break_sound;

  Resources() {}
};

auto load_resources(u32 asset_width, u32 asset_height)
    -> std::expected<std::unique_ptr<Resources>, CommonErrors>;

} // namespace framework

#endif /* RESOURCES_HPP */
