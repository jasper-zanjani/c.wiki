// Complete C++ Developer Course video10_02

#ifndef ANIMAL_H
#define ANIMAL_H
#include <string>

class Animal {
  protected:
    std::string _name;
    int _weight;
  public:
    Animal(std::string n, int w) : _name {n}, _weight {w} {}
    Animal() = default;
    std::string makeNoise() { return "growl"; }
    std::string getName()   { return _name;     }
};

#endif
