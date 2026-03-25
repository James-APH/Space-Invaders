#include "body.hpp"

auto framework::BodyBuilder::add_position(f32 x, f32 y) -> BodyBuilder & {
  this->body.position.x = x;
  this->body.position.y = y;
  return *this;
}

auto framework::BodyBuilder::add_skeleton(f32 w, f32 h) -> BodyBuilder & {
  this->body.skeleton.w = w;
  this->body.skeleton.h = h;
  return *this;
}

auto framework::BodyBuilder::add_collider(
    CollisionShapeType collision_shape = CollisionShapeType::NO_SHAPE)
    -> BodyBuilder & {
  this->body.collider.shape = collision_shape;
  return *this;
}

auto framework::BodyBuilder::add_direction(f32 radians) -> BodyBuilder & {
  this->body.direction->radians = radians;
  return *this;
}

auto framework::BodyBuilder::add_heart(i32 health) -> BodyBuilder & {
  this->body.heart->hp = health;
  return *this;
}

auto framework::BodyBuilder::add_muscle(f32 x, f32 y) -> BodyBuilder & {
  this->body.muscle->x = x;
  this->body.muscle->y = y;
  return *this;
}

auto framework::BodyBuilder::add_attack(i32 damage) -> BodyBuilder & {
  this->body.attack->dmg = damage;
  return *this;
}

auto framework::BodyBuilder::build() -> framework::Body { return body; }
