#ifndef INCLUDE_BODY_HPP
#define INCLUDE_BODY_HPP

#include "../core/config.hpp"
#include <optional>

struct Position {
  f32 x = 0;
  f32 y = 0;
};

struct Skeleton {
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
  Skin skin;
  std::optional<Heart> heart;
  std::optional<Muscle> muscle;
  std::optional<Attack> attack;
};

#endif /* INCLUDE_BODY_HPP */
