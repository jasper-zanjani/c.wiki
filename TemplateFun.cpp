#include <iostream>
#include <string>
using namespace std;

template <typename T> 
T getBigger(T a, T b);

int main() {
  string name1 = "John";
  string name2 = "Alice";
  double biggerDub = getBigger(3.14, 5.55);
  int biggerInt = getBigger(11,9);
  string biggerStr = getBigger(name1, name2);

  cout << biggerDub << endl << biggerInt << endl << biggerStr << endl;

  return 0;
}

template <typename T> 
T getBigger(T a, T b) {
  return a>b ? a : b;
}
