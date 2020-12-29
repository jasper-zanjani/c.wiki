// C++ STL video01_02 5:00

#include <iostream>
using namespace std;

template<typename T>
class Container {
  T t;

  public : 
  explicit Container(T t) : t(t) { }

  friend ostream& operator << (ostream& os, const Container<T>& c) {
    return (os << "Container holding: " << c.t);
  }
};

int main() {
  Container<int> c(100);
  return 0;
}