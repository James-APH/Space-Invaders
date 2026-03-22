#include "../core/body.hpp"
#include "../core/config.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <cctype>

int main() {
  sf::RenderWindow window(
      sf::VideoMode({core::Config::window_width, core::Config::window_height}),
      std::string(core::Config::window_title));

  while (window.isOpen()) {
    while (const auto event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();
    }

    window.clear(sf::Color::Black);

    window.display();
  }
}
