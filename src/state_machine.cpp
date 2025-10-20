#include "state_machine.h"
#include <map>

static const std::map<State, State> transitions = {
    {State::RED, State::GREEN},
    {State::GREEN, State::YELLOW},
    {State::YELLOW, State::RED}
};

TrafficLightStateMachine::TrafficLightStateMachine()
    : currentState(State::RED) {}

void TrafficLightStateMachine::run() {
    for (int i = 0; i < 3; ++i) {
        printState();
        std::this_thread::sleep_for(std::chrono::seconds(2));
        nextState(transitions);
    }
}

void TrafficLightStateMachine::nextState(const std::map<State, State>& transitionsRef) {
     currentState = transitionsRef.at(currentState);
}

State TrafficLightStateMachine::getCurrentState() const { 
    return currentState; 
}

void TrafficLightStateMachine::printState() const {
    switch (currentState) {
        case State::RED:
            std::cout << "State: RED\n"; break;
        case State::GREEN:
            std::cout << "State: GREEN\n"; break;
        case State::YELLOW:
            std::cout << "State: YELLOW\n"; break;
    }
}