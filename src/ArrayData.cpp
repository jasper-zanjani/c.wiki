#include <iostream>
#include <array>
using namespace std;

int main() {
  array<int, 5> nums{};
  for (int i = 0; i < 5; i++) {
    cin >> nums[i];
  }

  for (int i : nums) {
    cout << i*2 << endl;
  }
  return 0;
}