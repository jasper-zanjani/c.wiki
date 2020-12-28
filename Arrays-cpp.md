- [Built-in arrays](#built-in-arrays)
- [`array<T,N>`](#arraytn)
- [`vector<T>`](#vectort)

### Built-in arrays
Built-in arrays in C++ are inherited from C.

An array is a variable that represents a contiguous sequence of memory locations, each storing an item of data of the same data type, each of which are called **elements**. Arrays must be declared with a constant integer expression that is fixed at compile time.
```cpp
int primes[10] {1, 2, 3, 5, 7, 11, 13, 17, 19, 23}
```

[Multi-dimensional arrays](https://subscription.packtpub.com/video/programming/9781800564084/p4/video4_5/multi-dimensional-arrays)
```cpp
#include <iostream>
using namespace std;

int main() 
{
  int myNums[2][3]
  {
    {1, 2, 3},
    {4, 5, 6}
  };

  for (int row = 1; row >=0; row--)
  {
    for (int col = 2; col >=0; col--) {
      cout << myNums[row][col] << " ";
    }
    cout << endl;
  }

  return 0;
}
```

### `array<T,N>`
The **`array<T,N>`** (also "[**array class**](https://subscription.packtpub.com/video/programming/9781800564084/p4/video4_3/the-array-class)") is a fixed sequence defined with two **template parameters** to create an array of `N` elements of type `T`. Here it is zero initialized with an [empty braced initializer](Variables-cpp#initialization).
```cpp
#include <array>

array<int, 5> myIntArray{};
```
Other methods:
- [`fill()`](# "Beginning C++ 17: p. 165"): Set every element of the array to the same value
- [`size()`](# "Beginning C++ 17: p. 165"): Return the number of elements as a type `size_t`
- [`at()`](# "Beginning C++ 17: p. 166"): Access an element at a given index but testing for a valid range. Safer than using the built-in index method.

### `vector<T>`
**Vectors** are sequential containers with typed elements like the [array class](#arraytn), but are not limited to fixed sizes. The `push_back()` method is similar to a Python `List.append()`. Other methods like `front()`, `back()`, and `pop_back()` can be used to manipulate the vector. 
```cpp
#include <vector>
vector<int> vals;
```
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