#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <algorithm>
using namespace std;

void fillVector(vector<int>& v);
void printVector(const vector<int>& v);
void countFives(const vector<int>& v);

int main() {
  vector<int> v;
  fillVector(v);
  // printVector(v);
  countFives(v);

  cout << "Replacing 5s with 99s" << endl;
  replace(v.begin(), v.end(), 5, 99);
  countFives(v);
  return 0;
}

void fillVector(vector<int>& v)
{
  srand(time(nullptr));
  int temp;

  for (int i = 0; i < 20; i ++) {
    temp = rand() % 5 + 1; // 1-5 inclusive
    v.push_back(temp);
  }
}

void printVector(const vector<int>& v) 
{
  for (auto el : v) {
    cout << el << endl;
  }
}

void countFives(const vector<int>& v)
{
  int numFives = count(v.begin(), v.end(), 5);
  cout << numFives << " fives found" << endl;
}