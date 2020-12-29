// From The Complete C++ Developer Course
// https://subscription.packtpub.com/video/programming/9781800564084/p2/video2_7/arithmetic-operators

#include <iostream>
using namespace std;

int main() {
  int a = 10;
  int b = 3;
  int sum = a + b;
  int diff = a - b;
  int prod = a * b;
  int quot = a / b;
  int mod = a % b;
  cout << a << " + " << b << " = " << sum << endl;
  cout << a << " - " << b << " = " << diff << endl;
  cout << a << " * " << b << " = " << prod << endl;
  cout << a << " / " << b << " = " << quot << endl;
  cout << a << " % " << b << " = " << mod << endl;
  return 0;
}