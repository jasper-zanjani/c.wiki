#include <iostream>
using namespace std;

int main() {
  const int arraySize = 10;

  int _array[arraySize]{};

  for (int i = 0; i < arraySize; i++) {
    _array[i] = i + 1;
  }

  for (int i : _array) {
    cout << i << endl;
  }

  return 0;
}