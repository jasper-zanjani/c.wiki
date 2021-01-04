#include <iostream>
#include "DictionaryProject.h"
using namespace std;

int main() {
  Dictionary dict{};
  dict.addDefinition("choline", "important neurotransmitter");
  dict.printAll();
  return 0;
}