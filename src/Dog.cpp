#include "AnimalDog.h"
#include <iostream>
using namespace std;

int main() {
  Dog doggo {"Fido", 10, "Pomeranian"};
  cout << doggo.getName() << ", speak!\n" << doggo.makeNoise() << endl;
  doggo.digHole();
  return 0;
}