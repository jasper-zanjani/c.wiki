#ifndef CAT_H
#define CAT_H
#include "Animal.h"
#include <iostream>
class Cat : public Animal
{
private: 
  std::string _nap {};
public:
  Cat(std::string n, int w) : Animal(n,w) {}
  std::string makeNoise() { return "meow"; }
  void chaseMouse() { std::cout << "I'm chasing a mouse!" << std::endl; }
  ~Cat() = default;
};

#endif
