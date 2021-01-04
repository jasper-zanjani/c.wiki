// C++ Standard Library video01_04.mp4

#include <iostream>
#include <string>
using namespace std;

int main() {
  // The compiler considers anything between double quotes to be a const char pointer
  string name = "Jasper Zanjani";
  string name1("Jasper Zanjani");
  string name2(name);
  string name3{'J', 'a', 's', 'p', 'e', 'r'};
  string last(name, 7, 7);
  string line(20, '-');
  string reverse(name.rbegin(), name.rend());

  cout << name << '\n';
  cout << name1 << '\n';
  cout << name2 << '\n';
  cout << name3 << '\n';
  cout << last<< '\n';
  cout << reverse << '\n';
  cout << line << '\n';
  
  // Finding strings
  std::size_t pos = name.find(last);
  

  return 0;
}