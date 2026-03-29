#include "environment.hpp"
#include "../utils/utils.hpp"
#include "body.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <expected>

auto is_colliding(const framework::Body &my_body,
                  const framework::Body &their_body) -> bool {

  framework::f32 my_left = my_body.position.x;
  framework::f32 my_right = my_body.position.x + my_body.skeleton.w;
  framework::f32 my_top = my_body.position.y;
  framework::f32 my_bottom = my_body.position.y + my_body.skeleton.h;

  framework::f32 their_left = their_body.position.x;
  framework::f32 their_right = their_body.position.x + their_body.skeleton.w;
  framework::f32 their_top = their_body.position.y;
  framework::f32 their_bottom = their_body.position.y + their_body.skeleton.h;

  if (my_right < their_left || my_left > their_right || my_bottom < their_top ||
      my_top > their_bottom)
    return false;

  return true;
}

template <typename T>
constexpr auto clamp(T &x, T &y, framework::Bounds<T> x_bounds,
                     framework::Bounds<T> y_bounds)
    -> std::expected<void, framework::CommonErrors> {
  if (x_bounds.max <= x_bounds.min || y_bounds.max <= y_bounds.min) {
    return std::unexpected(framework::CommonErrors::BOUND_MISMATCH);
  }
  if (x < x_bounds.min)
    x = x_bounds.min;
  if (x > x_bounds.max)
    x = x_bounds.max;
  if (y < y_bounds.min)
    y = y_bounds.min;
  if (y > y_bounds.max)
    y = y_bounds.max;
  return {};
}

template <typename T>
constexpr auto out_of_bounds(const T &x, const T &y,
                             framework::Bounds<T> x_bounds,
                             framework::Bounds<T> y_bounds)
    -> std::expected<bool, framework::CommonErrors> {
  if (x_bounds.max <= x_bounds.min || y_bounds.max <= y_bounds.min) {
    return std::unexpected(framework::CommonErrors::BOUND_MISMATCH);
  }
  return x < x_bounds.min || x > x_bounds.max || y < y_bounds.min ||
         y > y_bounds.max;
}
