#include "../framework/spatial/body.hpp"
#include "../framework/utils/utils.hpp"
#include <SFML/Audio.hpp>
#include <SFML/Graphics.hpp>
#include <SFML/System.hpp>
#include <cctype>

static constexpr std::string_view window_title = "Space Invaders";
static constexpr bool fullscreen = true;
static constexpr framework::u32 window_width = 1280;
static constexpr framework::u32 window_height = 720;
static constexpr framework::u32 asset_width = 32;
static constexpr framework::u32 asset_height = 32;

class Player {
private:
  framework::Body body;

public:
  Player(sf::Texture clothing) {
    body = framework::BodyBuilder()
               .add_skeleton(32., 32.)
               .add_position(0, 0)
               .add_muscle(20, 20)
               .add_heart(75)
               .build();
  }
};

class Alien {
private:
  framework::Body body;

public:
  Alien(sf::Texture clothing, framework::f32 pos_x, framework::f32 pos_y) {
    body = framework::BodyBuilder()
               .add_skeleton(32., 32.)
               .add_position(pos_x, pos_y)
               .add_muscle(20, 20)
               .add_attack(25)
               .add_heart(100)
               .build();
  }
};

class Bullet {
private:
  framework::Body body;

public:
  Bullet(sf::Texture clothing, framework::f32 pos_x, framework::f32 pos_y) {
    body = framework::BodyBuilder()
               .add_skeleton(32., 32.)
               .add_position(pos_x, pos_y)
               .add_heart(100)
               .build();
  }
};

class Wall {
private:
  framework::Body body;

public:
  Wall(sf::Texture clothing, framework::f32 pos_x, framework::f32 pos_y) {
    body = framework::BodyBuilder()
               .add_skeleton(32., 32.)
               .add_position(pos_x, pos_y)
               .add_heart(100)
               .build();
  }
};
