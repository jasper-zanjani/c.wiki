Classes in C++ are actually **templates**.

Classes can contain **member variables** that are `public` or `private`, but it is best practice to make variables private.
```cpp
class Box
{
private:
  double length {1,0};
  double width {1,0};
  double height {1,0};
public:
  double volume()
  {
    return length * width * height;
  }
};
```
### Constructors
```cpp
class Box
{
private:
  // ...
public:
  Box( double l, double w, double h)
  {
    length = l;
    width = w;
    height = h;
  }
};
```
If a constructor isn't defined, the compiler will supply a **default default constructor** when an object is instantiated without initial values.
To define a default constructor:
```cpp
Box() = default;
```