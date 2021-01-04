// From The Complete C++ Developer Course1
// https://subscription.packtpub.com/video/programming/9781800564084/p2/video2_5/variables-and-data-types-part-three

#include <iostream>

using namespace std;

int main() {
  bool isRaining = false;

  cout << boolalpha << isRaining << endl;

  if (isRaining)
  {
    cout << "It is raining" << endl;
  }
  else {
    cout << "It is not raining" << endl;
  }
  return 0;
}