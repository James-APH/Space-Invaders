#include "resources.hpp"
#include "../utils/utils.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <expected>
#include <filesystem>
#include <memory>

namespace fs = std::filesystem;

auto load_resources(framework::i32 asset_width, framework::i32 asset_height)
    -> std::expected<std::unique_ptr<framework::Resources>,
                     framework::CommonErrors> {

  // making the path to the assets folder:
  auto asset_path = fs::path("..") / "assets";
  auto resources = std::make_unique<framework::Resources>();
  if (!fs::exists(asset_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_DIRECTORY);

  auto alien_texture_path = asset_path / "alien_texture.png";
  if (!resources->alien_texture.loadFromFile(
          alien_texture_path, false,
          sf::IntRect({0, 0}, {asset_width, asset_height})))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto ship_texture_path = asset_path / "ship_texture.png";
  if (!resources->ship_texture.loadFromFile(
          asset_path, false, sf::IntRect({0, 0}, {asset_width, asset_height})))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto bullet_texture_path = asset_path / "bullet_texture.png";
  if (!resources->bullet_texture.loadFromFile(
          bullet_texture_path, false,
          sf::IntRect({0, 0}, {asset_width, asset_height})))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto nameplate_texture_path = asset_path / "nameplate_texture.png";
  if (!resources->nameplate_texture.loadFromFile(
          nameplate_texture_path, false,
          sf::IntRect({0, 0}, {asset_width, asset_height})))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto font_path = asset_path / "font.ttf";
  if (!resources->font.openFromFile(font_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto alien_hit_sound_path = asset_path / "alien_hit_sound.mp3";
  if (!resources->alien_hit_sound.loadFromFile(alien_hit_sound_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto alien_death_sound_path = asset_path / "alien_death_sound.mp3";
  if (!resources->ship_texture.loadFromFile(alien_death_sound_path))

    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto ship_hit_sound_path = asset_path / "ship_hit_sound.mp3";
  if (!resources->ship_texture.loadFromFile(ship_hit_sound_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto ship_death_sound_path = asset_path / "ship_death_sound.mp3";
  if (!resources->ship_texture.loadFromFile(ship_death_sound_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto shield_damage_sound_path = asset_path / "shield_damage_sound.mp3";
  if (!resources->ship_texture.loadFromFile(shield_damage_sound_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  auto shield_break_sound_path = asset_path / "shield_break_sound.mp3";
  if (!resources->ship_texture.loadFromFile(shield_break_sound_path))
    return std::unexpected(framework::CommonErrors::NO_SUCH_FILE);

  return resources;
}
