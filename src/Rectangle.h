#if !defined(RECTANGLE_H)
#define RECTANGLE_H

class Rectangle
{
private:
  double _length{};
  double _width{};

public:
  Rectangle() { _length = 1.0; _width = 1.0;};
  Rectangle(double l, double w) : _length{l}, _width{w} {}
  double getLength() const { return _length; }
  double getWidth() const { return _width; }
  void setLength(double arg) { _length = arg; }
  void setWidth(double arg) { _width = arg; }
  ~Rectangle() = default;
  double area() const { return _length * _width; }
  double perimeter() const {return (2 * _length) + (2 * _width);}

  bool operator==(const Rectangle& other) const;
  Rectangle operator+(const Rectangle& other) const;
  void operator=(const Rectangle& other);
  bool operator!=(const Rectangle& other) const;
};

bool Rectangle::operator==(const Rectangle& other) const
{
  return _length == other._length && _width == other._width;
}

bool Rectangle::operator!=(const Rectangle& other) const
{
  return !(_length == other._length && _width == other._width);
}

Rectangle Rectangle::operator+(const Rectangle& other) const
{
  Rectangle newRect(_length + other._length, _width + other._width);
  return newRect;
}

void Rectangle::operator=(const Rectangle& other)
{
  _length = other._length;
  _width = other._width;
}

#endif // RECTANGLE_H
