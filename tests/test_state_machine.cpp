#include <gtest/gtest.h>
#include "state_machine.h"

// Black-box test: Initial state should be RED
TEST(TrafficLightStateMachine, StartsInRed) {
    TrafficLightStateMachine sm;
    EXPECT_EQ(sm.getCurrentState(), State::RED);
}
TEST(TrafficLight, SimulateRunsThroughAllStates) {
    TrafficLight light;
    EXPECT_NO_THROW(light.simulate());
}

// White-box test: Transition sequence
TEST(TrafficLight, TransitionsCorrectly) {
    TrafficLightStateMachine sm;

    sm.nextState();
    EXPECT_EQ(sm.getCurrentState(), State::GREEN);

    sm.nextState();
    EXPECT_EQ(sm.getCurrentState(), State::YELLOW);

    sm.nextState();
    EXPECT_EQ(sm.getCurrentState(), State::RED);
}

TEST(TrafficLightStateMachine, WrapsToRedAfterYellow) {
    TrafficLightStateMachine sm;
    sm.nextState(); // RED -> GREEN
    sm.nextState(); // GREEN -> YELLOW
    sm.nextState(); // YELLOW -> RED
    EXPECT_EQ(sm.getCurrentState(), State::RED);
}