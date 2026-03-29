#ifndef ENVIRONMENT_HPP
#define ENVIRONMENT_HPP

#include "../utils/utils.hpp"
#include "body.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <expected>

namespace framework {
auto is_colliding(const Body &my_body, Body const &their_body) -> bool;

template <typename T>
constexpr auto clamp(T &x, T &y, Bounds<T> x_bounds, Bounds<T> y_bounds)
    -> std::expected<void, CommonErrors>;

template <typename T>
constexpr auto out_of_bounds(const T &x, const T &y, Bounds<T> x_bounds,
                             Bounds<T> y_bounds)
    -> std::expected<bool, CommonErrors>;

} // namespace framework
#endif /* ENVIRONMENT_HPP */
