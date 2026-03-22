#include "body.hpp"
#include "config.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <cctype>
#include <memory>

class Player {
private:
  std::shared_ptr<core::Body> body;

public:
  Player(sf::Texture clothing) {
    core::BodyBuilder(this->body)
        .add_title("Player")
        .add_skeleton(32., 32.)
        .add_position(0, 0)
        .add_muscle(20, 20)
        .add_heart(75)
        .add_skin(sf::Sprite(clothing));
  }
};

class Alien {
private:
  std::shared_ptr<core::Body> body;

public:
  Alien(sf::Texture clothing, core::f32 pos_x, core::f32 pos_y) {
    core::BodyBuilder(this->body)
        .add_skeleton(32., 32.)
        .add_position(pos_x, pos_y)
        .add_muscle(20, 20)
        .add_attack(25)
        .add_heart(100)
        .add_skin(sf::Sprite(clothing));
  }
};

class Bullet {
private:
  std::shared_ptr<core::Body> body;

public:
  Bullet(sf::Texture clothing, core::f32 pos_x, core::f32 pos_y) {
    core::BodyBuilder(this->body)
        .add_skeleton(32., 32.)
        .add_position(pos_x, pos_y)
        .add_heart(100)
        .add_skin(sf::Sprite(clothing));
  }
};

class Wall {
private:
  std::shared_ptr<core::Body> body;

public:
  Wall(sf::Texture clothing, core::f32 pos_x, core::f32 pos_y) {
    core::BodyBuilder(this->body)
        .add_skeleton(32., 32.)
        .add_position(pos_x, pos_y)
        .add_heart(100)
        .add_skin(sf::Sprite(clothing));
  }
};
