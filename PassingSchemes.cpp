#include <iostream>
using namespace std;

void valueChanged1(int &z);
void threeTimesN(int z, int& y);

int main() {
  int num = 20;
  cout << num << endl;
  valueChanged1(num);
  threeTimesN(num, num);
  cout << num << endl;
  return 0;
}

void threeTimesN(int a, int& b) {
  b = 3 * a;
}

void valueChanged1(int &a) {
  a = 100;
}