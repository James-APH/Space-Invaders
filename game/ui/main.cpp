#include "../core/config.hpp"
#include "../core/resources.cpp"
#include <cctype>

int main() {
  sf::RenderWindow window(
      sf::VideoMode({Config::window_width, Config::window_height}),
      std::string(Config::window_title));

  while (window.isOpen()) {
    while (const auto event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();
    }
    window.clear(sf::Color::Black);

    window.display();
  }
}
