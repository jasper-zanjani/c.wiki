#include <iostream>
#include "Pizza.h"
using namespace std;

int main() {
  Pizza newpizza {"Aliana's pizza", 8, 8.99};
  cout << "Pizza name: " << newpizza.getName() << endl;
  cout << "Pizza diameter: " << newpizza.getDiameter() << endl;
  cout << "Pizza cost: " << newpizza.getCost() << endl;
  newpizza.addTopping("pineapple");
  cout << "Pizza toppings: " << newpizza.getToppings() << endl;
  return 0;
}