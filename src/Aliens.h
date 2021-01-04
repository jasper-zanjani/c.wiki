#if !defined(ALIENS_H)
#define ALIENS_H
#include <random>
#include <ctime>

class Alien
{
private:
  double _height{};
  double _weight{};
  char _gender{};

public:
  Alien() = default;
  Alien(double h, double w, char g) : _height{h}, _weight{w}, _gender{g} {}
  double getWeight() { return _weight; }
  double getHeight() { return _height; }
  char getGender() { return _gender; }
  double getPrestige();
  bool operator==(const Alien& other) const;
  Alien operator+(const Alien& other);
  ~Alien() = default;
};

int Alien::getPrestige()
{
  double gp{};
  if (_gender == 'M')
  {
    gp = 2;
  }
  else
  {
    gp = 3;
  }
  return _height * _weight * gp;
}

bool Alien::operator==(const Alien& other) const {
  return getPrestige() == other.getPrestige();
}

Alien Alien::operator+(const Alien& other) {
  std::srand(std::time(nullptr));
  double height = (_height + other._height) * 0.5;
  double weight = (_weight + other._weight) * 0.5;
  char gender{};
  int val = rand() % 10;
  val < 3 ? gender = 'F' : gender = 'M';
  return Alien(height, weight, gender);
}

#endif // ALIENS_H
