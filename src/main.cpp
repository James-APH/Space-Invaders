#include "../include/config.hpp"
#include "../include/resources.hpp"
#include <cctype>
#include <string>

struct Entity;

struct Measure {
  f32 w = 0;
  f32 h = 0;
};

struct Position {
  Vec2<f32> value{};
};

auto draw(sf::RenderWindow &window) -> void;
auto update() -> void;

int main() {
  sf::RenderWindow window(
      sf::VideoMode({Config::window_width, Config::window_height}),
      std::string(Config::window_title));

  while (window.isOpen()) {
    while (const auto event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();
    }
    update();
    window.clear(sf::Color::Black);

    draw(window);

    window.display();
  }
}

auto draw(sf::RenderWindow &window) -> void {}

auto update() -> void {}
