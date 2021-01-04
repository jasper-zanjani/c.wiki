#ifndef ANIMALDOG_H
#define ANIMALDOG_H
#include "Animal.h"

class Dog : public Animal
{
private:
  std::string _breed {};
public:
  Dog(std::string n, int w, std::string b) : Animal(n,w) { _breed = b; }
  std::string makeNoise() { return "bark";}
  std::string getBreed() { return _breed;}
  void digHole() { std::cout << "Digging hole ..." << std::endl; }
  ~Dog() = default;
};
#endif