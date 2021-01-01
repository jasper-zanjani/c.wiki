// Complete C++ Developer Course video10_02

#ifndef ANIMAL_H
#define ANIMAL_H
#include <string>

class Animal {
  public:
    std::string _name;
  public:
    Animal(std::string n) : _name {n} {}
    Animal() = default;
    std::string makeNoise();
    std::string getName() {      return _name;    }
};

std::string Animal::makeNoise() { return "unknown"; }

#endif
