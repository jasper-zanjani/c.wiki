#include <iostream>
#include "Rectangle.h"
using namespace std;

int main() {
  Rectangle rectal {2, 4};
  std::cout << "Rectangle perimeter: " << rectal.perimeter() << endl;
  return 0;
}