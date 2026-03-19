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

auto core::BodyBuilder::add_skin(sf::Sprite clothing) -> BodyBuilder & {
  this->body->skin.clothing = clothing;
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

// auto core::BodyBuilder::get_body() -> Body * { return &body; }
