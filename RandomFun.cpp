// https://subscription.packtpub.com/video/programming/9781800564084/p3/video3_6/random-numbers

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
  srand(time(nullptr)); // seed the random number generator

  char v = 'Y';
  
  while (toupper(v) != 'N') {
    v = 'N';
    int val1 = rand() % 10;     // 0-9
    int val2 = rand() % 10 + 1; // 1-10
    int die = rand() % 6 + 1;   // 1-6
    cout << die << endl;
    cout << "Continue? (Y/N)";
    cin >> v;
  }

  return 0;
}