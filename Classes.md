- [Member variables](#member-variables)
- [Initialization](#initialization)
  - [Member initializer list](#member-initializer-list)
  - [Constructors](#constructors)
  - [Default constructor](#default-constructor)
  - [Destructor](#destructor)
- [Access](#access)
  - [`const` objects](#const-objects)
  - [Access specifiers](#access-specifiers)
  - [Friends](#friends)
- [Inheritance](#inheritance)
- [Polymorphism](#polymorphism)

New data types in C++ are created as **classes**, which can be composites of **member variables** of other types and **member functions**, allowing complex and intuitive models to be created.

The three primary principles of OOP are:
- **Encapsulation**: member variables and functions are packaged together
  - **Data hiding** preserves the integrity of an object
- [**Inheritance**](#inheritance) allows one type to define another.
- [**Polymorphism**](#polymorphism) (in C++ implemented by calling member functions using a pointer or reference) allow behavior of base classes to be exposed from objects of derived classes

### Member variables
Classes can contain **member variables** that are `public` or `private` ("**access specifiers**"), but it is best practice to make variables private while implementing **accessor** functions (getters and setters):
- Hiding data preserves the integrity of objects
- Loose coupling facilitates future change in codebase
- Extra code can be injected for logging or data validation
- Debuggers can set breakpoints on these getters and setters 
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
### Initialization
#### Member initializer list
A **member initializer list** can be used to initialize fields more efficiently than explicit assignment. 
```cpp
Box::Box(double lv, double wv, double hv) : length {lv}, width {wv}, height {hv} {}
```
This technique **must** have an expression in braces, even if they are empty.
```cpp
// Compiler error
Box::Box(double lv, double wv, double hv) : length {lv}, width {wv}, height {hv} 
```
Notably, this technique doesn't appear to work in derived class constructors.
```cpp
class Animal 
{
public:
  std::string _name{};
  Animal(std::string n) : _name {n} {}
}

class Dog : public Animal
{
public:
  Dog(std::string n, std::string b) : Animal(n) {_breed = b;};
}
```

#### Constructors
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
#### Default constructor
If a constructor isn't defined, the compiler will supply a **default default constructor** when an object is instantiated without initial values.
To define a default constructor:
```cpp
Box() = default;
```
#### Destructor
A **destructor** is a special member of a class executed to deal with cleanup upon use of the `delete` operator. A class can have only one destructor, and if one isn't defined then the compiler provides a default destructor that does nothing. The name of the destructor for a class is always the class name prefixed with a tilde, and similar to a constructor it cannot have a return type or parameters.
```cpp
~Box() = default;
Box::~Box() = default; // when defined outside the class
```

Base class destructors should always be declared as [`virtual`](#polymorphism).

### Access
#### `const` objects
When variables of class types are instantiated with the `const` keyword, they are called **const objects**, and none of their member variables can be altered (member variables of const objects become immutable). The compiler will throw an error when attempting to invoke methods of const objects unless they are identified as **const member functions** by using the `const` keyword in the signature **after** the identifier ("attribute"?):
```cpp
class Box {
  double volume () const { /* ... */ }
  double getLength() const { return length; }
  double getWidth() const { return width; }
  double getHeight() const { return height; }
}
```
#### Access specifiers
`public`, `private`, and `protected` are **access specifiers** that determine how a member variables and functions can be accessed from the outside. When inheriting from a base class, an access specifier can also be used to determine how accessible that base class's members are within the derived class.
```cpp
class Dog : public Animal 
{
  // ...
}
```
- When the base class specifier is `public`, inherited members are unchanged
- When the base class specifier is `protected`, inherited public and protected members become protected
- When the base class specifier is private, all inherited members become private.

#### Friends
A **friend** is a function to which a class grants access to its private internals. They may be useful in rare situations where a single function needs access to the internals of different kinds of objects.

### Inheritance
When creating subclasses, you must remember:
- Private variables must be placed in the **`protected`** access specifier so that they are accessible to child classes.
- The **base class [access specifier](#access-specifiers)** must allow access to the base class's private variables (**`public`** or `protected`)
- Parent class must have a [**default constructor**](#default-constructor)
```cpp
class Animal {
protected: // not `private:`!
  std::string _name;
public:
  Animal() = default;
}
class Dog : public Animal { /* ... */ } // 
```
### Polymorphism
**Polymorphism** in C++ refers to the practice of invoking a base class's member function rather than the derived class. 

Because the compiler performs **early binding** by default, a pointer typed to a base class but initialized to a derived class will invoke the base class's member function. **Late binding** can be used to force the pointer to use the derived class's member function even when the type of the pointer is the base class. This is done by using the **`virtual`** keyword on the base class's member function. 

Classes with virtual functions are called **abstract classes** and may not be instantiated. Abstract classes that are made of **only** virtual functions are called **interfaces**.
```cpp
class Base 
{
public:
  virtual void doStuff() { /* ... */ }
}

class Derived : public Base
{
public:
  void doStuff() { /* ... */ }
}

int main() 
{
  Derived derived{};
  Base* pointer = &derived; // a pointer to an abstract class **may** be used
  pointer->doStuff();
}
```
Derived classes must then **override** this virtual function with the **`override`** keyword. 
```cpp
class Derived : public Base {
  override doStuff() // ...
}
```
