#ifndef BODY_HPP
#define BODY_HPP

#include "../utils/utils.hpp"
#include <optional>

namespace framework {
/**
 * @brief Types of collision shapes used by bodies.
 */
enum class CollisionShapeType {
  TRIANGLE,  ///< Triangle collision shape
  RECTANGLE, ///< Rectangle collision shape
  ELLIPSE,   ///< Ellipse collision shape
  NO_SHAPE,  ///< Body has no collision shape
};

struct CollisionShape {
  CollisionShapeType shape = CollisionShapeType::NO_SHAPE;
};

/**
 * @brief Represents the direction a body is facing
 */
struct Direction {
  f32 radians = 0; ///< Direction of body
};

/**
 * @brief Represents a 2D position in world space.
 */
struct Position {
  f32 x = 0; ///< Horizontal coordinate
  f32 y = 0; ///< Vertical coordinate
};

/**
 * @brief Represents the 2d dimensions of a body in the world
 */
struct Skeleton {
  f32 w = 0; ///< Width of body
  f32 h = 0; ///< Height of body
};

/**
 * @brief Represents the velocity at which a body can move in some direction
 */
struct Muscle {
  f32 x = 0; ///< Movement speed of the body in the x direction
  f32 y = 0; ///< Movement speed of the body in the y direction
};

/**
 * @brief Represents the health of a body
 */
struct Heart {
  i32 hp = 0; ///< Health of the body
};

/**
 * @brief Represents the amount of damage a body can inflict
 */
struct Attack {
  i32 dmg = 0; ///< Amount of damage the body can inflict
};

/**
 * @brief An entity comprising of multiple components making up a game object
 */
struct Body {
  Position position;                  ///< The position of the body
  Skeleton skeleton;                  ///< The dimensions of the body
  CollisionShape collider;            ///< The collision shape of the body
  std::optional<Heart> heart;         ///< The health of the body
  std::optional<Muscle> muscle;       ///< The movement speed of the body
  std::optional<Attack> attack;       ///< The damage of the body
  std::optional<Direction> direction; ///< The direction of the body
};

/**
 * @class BodyBuilder
 * @brief builds instances of the Body struct
 *
 * The BodyBuilder can add a position, skeleton, collision shape, direction,
 * health, movement, and damage to a body.
 */
class BodyBuilder {
private:
  Body body;

public:
  /**
   * @brief default constructor for BodyBuilder
   */
  BodyBuilder() = default;

  /**
   * @brief Adds a position to the body
   * @param x X coordinate of the position
   * @param y Y coordinate of the position
   * @return Reference to the builder for method chaining
   */
  auto add_position(f32 x, f32 y) -> BodyBuilder &;

  /**
   * @brief Adds a skeleton to the body
   * @param w The width of the skeleton
   * @param h The height of the skeleton
   * @return Reference to the builder for method chaining
   */
  auto add_skeleton(f32 w, f32 h) -> BodyBuilder &;

  /**
   * @brief Adds a collision shape to the body
   * @param shape_type The type of shape used for managing collisions
   * @return Reference to the builder for method chaining
   */
  auto add_collider(CollisionShapeType shape_type) -> BodyBuilder &;

  /**
   * @brief Adds a direction to the body
   * @param radians The direction the body is going
   * @return Reference to the builder for method chaining
   */
  auto add_direction(f32 radians) -> BodyBuilder &;

  /**
   * @brief Adds health to the body
   * @param health The health of the body
   * @return Reference to the builder for method chaining
   */
  auto add_heart(i32 health) -> BodyBuilder &;

  /**
   * @brief Adds movement speed to the body
   * @param x The x velocity of the body
   * @param y The y velocity of the body
   * @return Reference to the builder for method chaining
   */
  auto add_muscle(f32 x, f32 y) -> BodyBuilder &;

  /**
   * @brief Adds damage to the body
   * @param damage The damage of the body
   * @return Reference to the builder for method chaining
   */
  auto add_attack(i32 damage) -> BodyBuilder &;

  /**
   * @brief Returns the body that has been built
   * @return The body
   */
  auto build() -> Body;
};
}; // namespace framework

#endif /* BODY_HPP */
