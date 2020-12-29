// Beginning C++ 17 p. 411
#include <iostream>

class Box
{
private:
  double length;
  double width;
  double height;
public:
  Box(double lv = 1.0, double wv = 1.0, double hv = 1.0);
  friend double surfaceArea(const Box& aBox);
  ~Box() = default;
  double getWidth() { return this->width; }
  double getLength() { return this->length; }
  double getHeight() { return this->height; }
  double volume();
};

Box::Box(double lv, double wv, double hv) : length {lv}, width {wv}, height {hv} {}

double Box::volume() {
  double volume = length * width * height;
  return volume;
}
