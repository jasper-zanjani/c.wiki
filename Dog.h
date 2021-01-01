#ifndef DOG_H
#define DOG_H
#include "Animal.h"
#include <iostream>

class Dog : public Animal
{
public:
  Dog(std::string name);
  void digHole();
  std::string makeNoise();
};

Dog::Dog(std::string name)
{
  _name = name;
}

void Dog::digHole()
{
  std::cout << "Digging hole ..." << std::endl;
}

std::string Dog::makeNoise()
{
  return "bark";
}

#endif