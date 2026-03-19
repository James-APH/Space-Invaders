#ifndef BODY_HPP
#define BODY_HPP

#include "../core/config.hpp"
#include <memory>
#include <optional>
#include <string>

namespace core {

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
  std::optional<Title> title = std::nullopt;
  Position position;
  Skeleton skeleton;
  Skin skin;
  std::optional<Boundaries> boundaries = std::nullopt;
  std::optional<Heart> heart = std::nullopt;
  std::optional<Muscle> muscle = std::nullopt;
  std::optional<Attack> attack = std::nullopt;
};

class BodyBuilder {
private:
  std::shared_ptr<Body> body;

public:
  BodyBuilder(Body *body) : body(body) {}

  auto add_title(std::string name) -> BodyBuilder &;

  auto add_position(f32 x, f32 y) -> BodyBuilder &;

  auto add_skeleton(f32 w, f32 h) -> BodyBuilder &;

  auto add_boundaries(f32 w, f32 h) -> BodyBuilder &;

  auto add_skin(sf::Sprite clothing) -> BodyBuilder &;

  auto add_heart(i32 health) -> BodyBuilder &;

  auto add_muscle(f32 x, f32 y) -> BodyBuilder &;

  auto add_attack(i32 damage) -> BodyBuilder &;

  auto get_body() -> Body *;
};
}; // namespace core

#endif /* BODY_HPP */
