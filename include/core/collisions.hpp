#ifndef COLLISIONS_HPP
#define COLLISIONS_HPP

#include "../core/body.hpp"
#include "../core/config.hpp"
#include "vector"
#include <memory>

namespace core {

enum class CollisionType {
  ELLIPSES,
  RECTANGLE,
  TRIANGLE,
};

struct Shape {
  f32 w = 0;
  f32 h = 0;
};

class CollisionShape {
private:
  sf::Shape *shape;
  // loaded from center (just math)
  Position position;

public:
  CollisionShape(CollisionType, f32 x_pos, f32 y_pos);

  auto is_colliding(std::shared_ptr<Body> my_body,
                    std::shared_ptr<Body> their_body) const -> bool;

  auto is_colliding(std::shared_ptr<Body> my_body,
                    std::vector<std::shared_ptr<Body>> their_bodies) const
      -> bool;

  auto are_colliding(std::vector<std::shared_ptr<Body>> my_bodies,
                     std::vector<std::shared_ptr<Body>> their_bodies) const
      -> bool;

  auto are_colliding(std::vector<std::shared_ptr<Body>> my_bodies,
                     std::shared_ptr<Body> their_body) const -> bool;
};
} // namespace core
#endif /* COLLISIONS_HPP */
