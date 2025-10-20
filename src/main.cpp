#include "state_machine.h"
#include <iostream>

int main() {
  std::cout << "Traffic Light Simulation Starting...\n";

  TrafficLightStateMachine sm;
  sm.run();

  std::cout << "Simulation complete.\n";
  return 0;
}