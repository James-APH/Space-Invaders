
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <cctype>

int main() {
  sf::RenderWindow window(sf::VideoMode({0, 0}), std::string("beans"));

  while (window.isOpen()) {
    while (const auto event = window.pollEvent()) {
      if (event->is<sf::Event::Closed>())
        window.close();
    }

    window.clear(sf::Color::Black);

    window.display();
  }
}
