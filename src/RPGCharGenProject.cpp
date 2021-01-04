#include <iostream>
#include "RPGCharGen.h"
using namespace std;

int main() {
  Warrior w{"Doofus McGroober", Race::HUMAN};
  cout << "Player name: " << w.getName() << endl;
  cout << "Player HP:   " << w.getHp() << endl;
  cout << "Player MP:   " << w.getMp() << endl;
  cout << "Player race: " << w.getRace() << endl;
  w.attack();
  Priest m{"Brother Tolkien", Race::ELF};
  cout << "Player name: " << m.getName() << endl;
  cout << "Player HP:   " << m.getHp() << endl;
  cout << "Player MP:   " << m.getMp() << endl;
  cout << "Player race: " << m.getRace() << endl;
  m.attack();
  Mage n{"Smart Frodo", Race::DWARF};
  cout << "Player name: " << n.getName() << endl;
  cout << "Player HP:   " << n.getHp() << endl;
  cout << "Player MP:   " << n.getMp() << endl;
  cout << "Player race: " << n.getRace() << endl;
  n.attack();
  return 0;
}