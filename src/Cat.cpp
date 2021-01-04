#include "AnimalCat.h"
#include <iostream>
using namespace std;

int main() {
  Cat kitty {"Bisi", 5};
  Animal* ptr = &kitty;
  cout << ptr->makeNoise() << endl;
  ((Cat*)ptr)->chaseMouse();
  return 0;
}