#include <iostream>
#include "Dog.h"
using namespace std;

int main() {
  Dog doggo {"Fido"};
  cout << doggo.getName() << ", speak!\n" << doggo.makeNoise() << endl;
  doggo.digHole();
  return 0;
}