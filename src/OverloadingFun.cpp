#include <iostream>
#include "Rectangle.h"

using namespace std;

int main() {
  Rectangle rectal1 {};
  Rectangle rectal2 {2, 2};

  Rectangle combined = rectal1 + rectal2;
  cout << "Rectangles combined:\n  Length: " << combined.getLength() << endl;
  cout << "  Width:  " << combined.getWidth() << endl;

  cout << "Are they equal?";
  cout << boolalpha << (rectal1 == rectal2) << endl;
  cout << "Are they unequal?";
  cout << boolalpha << (rectal1 != rectal2) << endl;
  
  return 0;
}