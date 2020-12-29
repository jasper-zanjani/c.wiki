#include <iostream>
#include "Box.h"
using namespace std;

// For some reason, `const` in the parameter list (strictly following text) causes errors.
double surfaceArea( Box& aBox) {
  return 2.0 * (aBox.getLength() * aBox.getWidth() + aBox.getLength() * aBox.getHeight() + aBox.getHeight() * aBox.getWidth());
}

int main() {
  Box box1 {2.2, 1.1, 0.5};
  cout << surfaceArea(box1) << endl;
  return 0;
}