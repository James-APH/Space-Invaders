#include "../../include/core/resources.hpp"
#include "../../include/core/config.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <expected>
#include <filesystem>
#include <memory>

namespace fs = std::filesystem;

auto load_resources()
    -> std::expected<std::unique_ptr<core::Resources>, core::CommonErrors> {

  // making the path to the assets folder:
  auto asset_path = fs::path("..") / "assets";
  auto resources = std::make_unique<core::Resources>();
  if (!fs::exists(asset_path))
    return std::unexpected(core::CommonErrors::NO_SUCH_DIRECTORY);

  auto alien_texture_path = asset_path / "alien_texture.png";
  if (!resources->alien_texture.loadFromFile(
          alien_texture_path, false,
          sf::IntRect({0, 0},
                      {core::Config::asset_width, core::Config::asset_height})))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto ship_texture_path = asset_path / "ship_texture.png";
  if (!resources->ship_texture.loadFromFile(
          asset_path, false,
          sf::IntRect({0, 0},
                      {core::Config::asset_width, core::Config::asset_height})))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto bullet_texture_path = asset_path / "bullet_texture.png";
  if (!resources->bullet_texture.loadFromFile(
          bullet_texture_path, false,
          sf::IntRect({0, 0},
                      {core::Config::asset_width, core::Config::asset_height})))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto nameplate_texture_path = asset_path / "nameplate_texture.png";
  if (!resources->nameplate_texture.loadFromFile(
          nameplate_texture_path, false,
          sf::IntRect({0, 0},
                      {core::Config::asset_width, core::Config::asset_height})))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto font_path = asset_path / "font.ttf";
  if (!resources->font.openFromFile(font_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto alien_hit_sound_path = asset_path / "alien_hit_sound.mp3";
  if (!resources->alien_hit_sound.loadFromFile(alien_hit_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto alien_death_sound_path = asset_path / "alien_death_sound.mp3";
  if (!resources->ship_texture.loadFromFile(alien_death_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto ship_hit_sound_path = asset_path / "ship_hit_sound.mp3";
  if (!resources->ship_texture.loadFromFile(ship_hit_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto ship_death_sound_path = asset_path / "ship_death_sound.mp3";
  if (!resources->ship_texture.loadFromFile(ship_death_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto shield_damage_sound_path = asset_path / "shield_damage_sound.mp3";
  if (!resources->ship_texture.loadFromFile(shield_damage_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  auto shield_break_sound_path = asset_path / "shield_break_sound.mp3";
  if (!resources->ship_texture.loadFromFile(shield_break_sound_path))
    return std::unexpected(core::CommonErrors::ASSET_FILE_ERROR);

  return resources;
}
