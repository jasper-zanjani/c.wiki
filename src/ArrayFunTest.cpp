#include <iostream>
#include <array>
using namespace std;

int main() {
  array<int, 5> myIntArray{};
  for (int a : myIntArray) { cout << a << endl; }
  cout << "Size of array: " << myIntArray.size() << endl;
  return 0;
}