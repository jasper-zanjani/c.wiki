#include <iostream>
#include "Starship.h"
using namespace std;

int main() {
  Starship enterprise{"USS Enterprise", "NCC-1701", StarshipClass::Constitution};
  cout << "Starship name: " << enterprise.getName() << endl;
  cout << "Starship registry: " << enterprise.getRegistry() << endl;
  cout << "Starship class: " << enterprise.getClass() << endl;
  return 0;
}