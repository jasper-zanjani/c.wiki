// C++ Standard Library vide01_02

// templated class
#include <iostream>
using namespace std;

template <typename T>
class Container
{
  T t;

public:
  explicit Container(T t) : t(t) {}

  friend std::ostream &operator<<(std::ostream &os, const Container<T> &c)
  {
    return (os << "Container holding: " << c.t);
  }
};

// templated function
template <typename X>
bool isGreater(X x1, X x2)
{
  return x1 > x2;
}

// templated function that overrides the template for a specific data type
template <>
bool isGreater(int x1, int x2)
{
  cout << "Specialized for int\n";
  return x1 > x2;
}

int main()
{
  Container<int> c(100);
  Container<string> s("Some string");

  cout << c << "\n";
  cout << s << "\n";

  cout << boolalpha << isGreater(5, 10) << "\n";
  cout << boolalpha << isGreater(42.34, 10.8) << "\n";
  cout << boolalpha << isGreater("ZZZ", "AAA") << "\n";
  cout << boolalpha << isGreater('c', 'r') << "\n";

  // templated lambda
  auto f = []<typename T>(T t1, T t2) {
    return t1 == t2;
  } ;
  cout << "Lambda returns: " << f(10,10) << "\n";
  return 0;
}