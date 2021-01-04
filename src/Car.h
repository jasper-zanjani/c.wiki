#if !defined(CAR_H)
#define CAR_H

#include <string>

class Car
{
private:
  std::string _color{};
  int _numDoors{};

public:
  Car() = default;
  Car(std::string c, int n) : _color{c}, _numDoors{n} {}
  ~Car() = default;
  int getNumDoors() {return _numDoors;}
  std::string getColor() {return _color;}
};

#endif // CAR_H
