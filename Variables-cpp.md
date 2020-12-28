### Data types
`size_t` is a type alias defined in the Standard Library (in the `cstddef` header). It is an alias for an unsigned integer type.

### Initialization
A **braced initializer** refers to placing the initial value of a variable in braces. 
This is a novel style of initialization introduced in **C++11**. 
Its main advantage is that it will raise a compile-time error if the compiler has to perform a **narrowing conversion** of the value to match the declared type.
```cpp
int apples {15};
```

Older but equally valid ways of initializing variables:
```cpp
int oranges = 12;
int kiwis(13); // "functional notation"
```
**Zero initialization** refers to initializing a variable with empty braces. It works for any fundamental type, and numeric types initialize to zero.
```cpp
int grapes {}; // 0
```

Sequences, like this [array class](Arrays-cpp) can be efficiently zero-initialized; the braces can contain any number of values up to the declared size of the array (remaining values will be zero-initialized).
```cpp
#include <array>

array<int, 5> myIntArray{};
```
[Multi-dimensional arrays](Arrays-cpp#multi-dimensional-arrays) can be initialized with nested initializers:
```cpp
int myNums[2][3] 
{
  {1, 2, 3},
  {4, 5, 6}
};
```

### Literals
Since **C++14**, you can separate digits in a long integer with a single quote to make it more readable.
```cpp
int num {12'345}; // 12,345
```
Hexadecimal literals are prefixed with "0x" and octals with "0":
```cpp
int hex {0xabcdef};
int oct {0567};
```
