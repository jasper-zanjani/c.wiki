// Complete C++ Developer Course, video06_09.mp4
#if !defined(PIZZA_H)
#define PIZZA_H
#include <string>
#include <vector>

class Pizza
{
private:
  int _diameter {};
  double _cost {};
  std::string _name {};
  std::vector<std::string> _toppings {"cheese"};
public:
  Pizza() = default;
  Pizza(std::string n, int d, double c) : _name {n}, _diameter {d}, _cost {c} {}
  ~Pizza() = default;

  std::string getName()                   { return _name; }
  double getCost()                        { return _cost; }
  int getDiameter()                       { return _diameter; }
  std::string getToppings();
  void addTopping(std::string s);
};

void Pizza::addTopping(std::string s) {
  _toppings.push_back(s);
}

std::string Pizza::getToppings()  { 
  std::string output {};
  for (std::string i : _toppings) {
    output += i + " ";
  }
  return output;
}
#endif // PIZZA_H
