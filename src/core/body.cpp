#include "../../include/core/body.hpp"

auto core::BodyBuilder::add_title(std::string label) -> BodyBuilder & {
  this->body->title->label = label;
  return *this;
}

auto core::BodyBuilder::add_position(f32 x, f32 y) -> BodyBuilder & {
  this->body->position.x = x;
  this->body->position.y = y;
  return *this;
}

auto core::BodyBuilder::add_skeleton(f32 w, f32 h) -> BodyBuilder & {
  this->body->skeleton.w = w;
  this->body->skeleton.h = h;
  return *this;
}

auto core::BodyBuilder::add_boundaries(f32 w, f32 h) -> BodyBuilder & {
  this->body->boundaries->w = w;
  this->body->boundaries->h = h;
  return *this;
}

auto core::BodyBuilder::add_visibility(bool is_visible) -> BodyBuilder & {
  this->body->visibility.visible = is_visible;
  return *this;
}

auto core::BodyBuilder::add_dimension(std::vector<u32> planes)
    -> BodyBuilder & {
  this->body->dimension.planes = planes;
  return *this;
}

auto core::BodyBuilder::add_dimension(u32 plane) -> BodyBuilder & {
  this->body->dimension.planes.push_back(plane);
  return *this;
}

auto core::BodyBuilder::add_direction(f32 radians) -> BodyBuilder & {
  this->body->direction->radians = radians;
  return *this;
}

auto core::BodyBuilder::add_skin(sf::Sprite clothing) -> BodyBuilder & {
  this->body->skin->clothing = clothing;
  return *this;
}

auto core::BodyBuilder::add_heart(i32 health) -> BodyBuilder & {
  this->body->heart->hp = health;
  return *this;
}

auto core::BodyBuilder::add_muscle(f32 x, f32 y) -> BodyBuilder & {
  this->body->muscle->x = x;
  this->body->muscle->y = y;
  return *this;
}

auto core::BodyBuilder::add_attack(i32 damage) -> BodyBuilder & {
  this->body->attack->dmg = damage;
  return *this;
}
