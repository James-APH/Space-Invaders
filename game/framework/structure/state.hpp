#ifndef STATE_HPP
#define STATE_HPP

enum class StateType { TITLE, START, MENU, FINISH, QUIT };

struct GameState {
  StateType state_type;
};

#endif /* STATE_HPP */
