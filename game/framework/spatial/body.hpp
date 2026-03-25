#ifndef BODY_HPP
#define BODY_HPP

#include "../utils/utils.hpp"
#include <optional>

namespace framework {

enum class CollisionShapeType {
  TRIANGLE,
  RECTANGLE,
  ELLIPSE,
  NO_SHAPE,
};

struct CollisionShape {
  CollisionShapeType shape = CollisionShapeType::NO_SHAPE;
};

struct Direction {
  f32 radians = 0;
};

struct Position {
  f32 x = 0;
  f32 y = 0;
};

struct Skeleton {
  f32 w = 0;
  f32 h = 0;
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
  CollisionShape collider;
  std::optional<Heart> heart = std::nullopt;
  std::optional<Muscle> muscle = std::nullopt;
  std::optional<Attack> attack = std::nullopt;
  std::optional<Direction> direction = std::nullopt;
};

class BodyBuilder {
private:
  Body body;

public:
  BodyBuilder() = default;

  auto add_position(f32 x, f32 y) -> BodyBuilder &;

  auto add_skeleton(f32 w, f32 h) -> BodyBuilder &;

  auto add_collider(CollisionShapeType) -> BodyBuilder &;

  auto add_direction(f32 radians) -> BodyBuilder &;

  auto add_heart(i32 health) -> BodyBuilder &;

  auto add_muscle(f32 x, f32 y) -> BodyBuilder &;

  auto add_attack(i32 damage) -> BodyBuilder &;

  auto build() -> Body;
};
}; // namespace framework

#endif /* BODY_HPP */
