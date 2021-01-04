**Containers** are a type of data structure used to contain elements for various purposes. They are deeply tied to **algorithms** through **iterators**.
- [Sequence containers](#sequence-containers)
  - [`array<T,N>`](#arraytn)
  - [`vector<T>`](#vectort)
  - [`forward_list<T>`](#forward_listt)
  - [`list<T>`](#listt)
  - [`deque<T>`](#dequet)
- [Container adapters](#container-adapters)
  - [`stack<T>`](#stackt)
  - [`queue<T>`](#queuet)
  - [`priority_queue<T>`](#priority_queuet)
- [Associate containers](#associate-containers)
  - [sets](#sets)
  - [maps](#maps)

## Sequence containers
The two most common sequence containers are [`array<T,N>`](#arraytn) and [`vector<T>`](#vectort). 

All sequence containers expose several of a family of related member functions:

Member function | `vector` | `array` | `list` | `forward_list` | `deque`
--- | :---: | :---: | :---: | :---: | :---:
[`front()`](# "First element in the sequence")                  | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]
[`back()`](# "Last element in the sequence")                    | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_multiplicattion_x:] | [:heavy_check_mark:]
[`push_front()`](# "Add element to front of sequence")          | [:heavy_multiplicattion_x:] | [:heavy_multiplicattion_x:] | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]
[`pop_front()`](# "Remove element from front of sequence")      | [:heavy_multiplicattion_x:] | [:heavy_multiplicattion_x:] | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]
[`push_back()`](# "Add element to back of sequence")            | [:heavy_check_mark:]        | [:heavy_multiplication_x:]  | [:heavy_check_mark:]        | [:heavy_multiplicattion_x:] | [:heavy_check_mark:]        |
[`pop_back()`](# "Remove element from back of sequence")        | [:heavy_check_mark:]        | [:heavy_multiplication_x:]  | [:heavy_check_mark:]        | [:heavy_multiplicattion_x:] | [:heavy_check_mark:]        |
`insert()`                                                      | [:heavy_check_mark:]        | [:heavy_multiplication_x:]  | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]
`erase()`                                                       | [:heavy_check_mark:]        | [:heavy_multiplication_x:]  | [:heavy_check_mark:]        | [:heavy_check_mark:]        | [:heavy_check_mark:]

### `array<T,N>`
The **`array<T,N>`** (also "[**array class**](https://subscription.packtpub.com/video/programming/9781800564084/p4/video4_3/the-array-class)") is a fixed sequence defined with two **template parameters** to create an array of `N` elements of type `T`. Here it is zero initialized with an [empty braced initializer](Variables#initialization).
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


### `forward_list<T>`
A `forward_list<T>` is an implementation of the **singly-linked list** and is rarely used.
### `list<T>`
A `list<T>` is an implementation of the **doubly-linked list** and is rarely used.
### `deque<T>`
The **double-ended queue (deque)** exposes `push_Front()` and `push_back()` methods.

## Container adapters
### `stack<T>`
A `stack<T>` implements **last-in first-out (LIFO)** semantics.

Stacks support `push` and `pop` methods.
### `queue<T>`
A `queue<T>` implements **first-in first-out (FIFO)** semantics.

### `priority_queue<T>`
## Associate containers
### sets
### maps
