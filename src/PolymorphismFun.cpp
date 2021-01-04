#include "Dog.h"
#include <iostream>
using namespace std;

int main() {
  Animal critter = Animal("Sam", 70);
  Dog fido {"Fido", 115, "Golden retriever"};
  Animal* dogPtr = &fido;
  // dogPtr.makeNoise();
  cout << "Critter says: " << critter.makeNoise() << endl;
  cout << "Fido says: " << fido.makeNoise() << endl;
  cout << "Pointer to Fido says: " << dogPtr->makeNoise() << endl;
  return 0;
}