#include <iostream>
#include <vector>
#include "Starship.h"
using namespace std;

void starshipReport(Starship s);

int main() {
  Starship enterprise{"USS Enterprise", "NCC-1701", StarshipClass::Constitution};
  Starship voyager{"USS Voyager", "NCC-74656", StarshipClass::Intrepid};
  vector<Starship> fleet {enterprise, voyager};
  for (auto i : fleet) {
    starshipReport(i);
  }
  return 0;
}

void starshipReport(Starship s) {
  cout << "Starship name: " << s.getName() << endl;
  cout << "Starship registry: " << s.getRegistry() << endl;
  cout << "Starship class: " << s.getClass() << endl;
}