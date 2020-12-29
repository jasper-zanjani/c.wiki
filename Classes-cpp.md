Classes in C++ are actually [**templates**](Templates).
- [Member variables](#member-variables)
- [Constructors](#constructors)
- [Destructor](#destructor)
- [Member initializer list](#member-initializer-list)
- [Friends](#friends)

### Member variables
Classes can contain **member variables** that are `public` or `private` ("**access specifiers**"), but it is best practice to make variables private.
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
A class **constructor** is called whenever a new instance of the class is defined. It always has the same name as the class itself and has no return data type because it returns no data.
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
### Destructor
A **destructor** is a special member of a class executed to deal with cleanup upon use of the `delete` operator. A class can have only one destructor, and if one isn't defined then the compiler provides a default destructor that does nothing. The name of the destructor for a class is always the class name prefixed with a tilde, and similar to a constructor it cannot have a return type or parameters.
```cpp
~Box() = default;
Box::~Box() = default; // when defined outside the class
```
### Member initializer list
A **member initializer list** can be used to initialize fields more efficiently than explicit assignment.
```cpp
Box::Box(double lv, double wv, double hv) : length {lv}, width {wv}, height {hv}
{
  std::cout << "Box constructor called." << std::endl;
}
```

### Friends
A **friend** is a function to which a class grants access to its private internals. They are useful in situations where a single function needs access to the internals of different kinds of objects. ([ex.](FriendFunctions.cpp))
