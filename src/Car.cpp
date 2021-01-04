#include <iostream>
#include "Car.h"
#include <memory>
using namespace std;

int main() {
  // std::unique_ptr<Car> carpointer = std::make_unique<Car>("red", 4);
  auto carpointer = std::make_unique<Car>("red", 4);
  cout << "Car color: " << carpointer->getColor() << endl;
  cout << "Car doors: " << carpointer->getNumDoors() << endl;
  return 0;
}