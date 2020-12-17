
### Built-in arrays
Built-in arrays in C++ are inherited from C.

An array is a variable that represents a contiguous sequence of memory locations, each storing an item of data of the same data type, each of which are called **elements**. Arrays must be declared with a constant integer expression that is fixed at compile time.
```cpp
int primes[10] {1, 2, 3, 5, 7, 11, 13, 17, 19, 23}
```

### Generics
The [**array class**](https://subscription.packtpub.com/video/programming/9781800564084/p4/video4_3/the-array-class) is similar to built-in arrays, but object-oriented. They are defined by passing in two **template parameters**: a **type parameter** and the size. In Java (and C#), this structure is known as a **generic**. Here it is zero initialized with an [empty braced initializer](Variables-cpp#initialization).
```cpp
#include <array>

array<int, 5> myIntArray{};
```
### Vectors
**Vectors** are sequential containers with typed elements like the [array class](Arrays-cpp), but are not limited to fixed sizes. The `push_back()` method is similar to a Python `List.append()`. Other methods like `front()`, `back()`, and `pop_back()` can be used to manipulate the vector. 

The [`insert()`](https://subscription.packtpub.com/video/programming/9781800564084/p4/video4_4/the-vector-class) method takes two arguments, one is an **iterator**, here provided by yet another vector method - `begin()`, and the content to be inserted. This code will insert the string at index 2.
```cpp
#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
  vector<string> family;
  family.push_back("Plato");
  family.push_back("Aristotle");
  family.push_back("Socrates");
  family.push_back("Pythagoras");
  family.push_back("Aristarchos");

  family.insert(family.begin() + 2, "Dgiapusccu");
  family.pop_back();
  for (string i : family) {
    cout << i << endl;
  }

  return 0;
}
```
### Multi-dimensional arrays
Multi-dimensional arrays