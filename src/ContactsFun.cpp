#include <iostream>
#include <map>
#include <string>
using namespace std;


int main() {
  std::map<std::string, std::string> contacts;

  contacts["Johnny Bravo"] = "313-555-1234";
  contacts["Mike Jones"] = "281-330-8004";
  contacts["Ghostbusters"] = "212-555-2368";

  for (std::pair<std::string, std::string> el : contacts) {
    std::cout << el.first << " = " << el.second << endl;
  }

  return 0;
}