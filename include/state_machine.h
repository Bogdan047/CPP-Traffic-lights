#ifndef STATE_MACHINE_H
#define STATE_MACHINE_H

#include <iostream>
#include <thread>
#include <chrono>
#include <map>

enum class State { RED, GREEN, YELLOW };

class TrafficLightStateMachine {
private:
    State currentState;

public:
    TrafficLightStateMachine();
    void run();
    void nextState(const std::map<State, State>& transitionsRef);
    void printState() const;
    State getCurrentState() const;
};

#endif