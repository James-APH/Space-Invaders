#ifndef BODY_HPP
#define BODY_HPP

#include "../core/config.hpp"
#include <memory>
#include <optional>
#include <string>
#include <vector>

namespace core {

struct Dimension {
  std::vector<u32> planes;
};

struct Direction {
  f32 radians = 0;
};

struct Visibility {
  bool visible = true;
};

struct Title {
  std::string label = "";
};

struct Position {
  f32 x = 0;
  f32 y = 0;
};

struct Skeleton {
  f32 w = 0;
  f32 h = 0;
};

struct Boundaries {
  f32 w = 0;
  f32 h = 0;
};

struct Skin {
  sf::Sprite clothing;
};

struct Muscle {
  f32 x = 0;
  f32 y = 0;
};

struct Heart {
  i32 hp = 0;
};

struct Attack {
  i32 dmg = 0;
};

struct Body {
  Position position;
  Skeleton skeleton;
  Visibility visibility;
  Dimension dimension;
  std::optional<Title> title = std::nullopt;
  std::optional<Skin> skin = std::nullopt;
  std::optional<Heart> heart = std::nullopt;
  std::optional<Muscle> muscle = std::nullopt;
  std::optional<Attack> attack = std::nullopt;
  std::optional<Direction> direction = std::nullopt;
  std::optional<Boundaries> boundaries = std::nullopt;
};

class BodyBuilder {
private:
  std::shared_ptr<Body> body;

public:
  BodyBuilder(std::shared_ptr<Body> body) : body(body) {}

  auto add_title(std::string name) -> BodyBuilder &;

  auto add_position(f32 x, f32 y) -> BodyBuilder &;

  auto add_skeleton(f32 w, f32 h) -> BodyBuilder &;

  auto add_visibility(bool is_visible) -> BodyBuilder &;

  auto add_dimension(std::vector<u32> planes) -> BodyBuilder &;

  auto add_dimension(u32 plane) -> BodyBuilder &;

  auto add_direction(f32 radians) -> BodyBuilder &;

  auto add_boundaries(f32 w, f32 h) -> BodyBuilder &;

  auto add_skin(sf::Sprite clothing) -> BodyBuilder &;

  auto add_heart(i32 health) -> BodyBuilder &;

  auto add_muscle(f32 x, f32 y) -> BodyBuilder &;

  auto add_attack(i32 damage) -> BodyBuilder &;
};
}; // namespace core

#endif /* BODY_HPP */
