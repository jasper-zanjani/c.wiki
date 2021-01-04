An **iterator** is a classical and widespread design pattern that allows a wide variety of container-like objects to be traversed by exposing a uniform interface.

However, loops based on iterators should only be used if access to the iterator is needed for advanced processing in the loop body. A [range-based for loop](Control-flow#for-loops) is the recommended way to iterate over all elements of a container.

- [Standard iterators](#standard-iterators)
  - [`begin()`](#begin)
  - [`end()`](#end)
  - [`rbegin()`](#rbegin)

## Standard iterators
There are three types of iterator supported by containers in the Standard Library:
- **random access iterator** support the widest variety of operations: `vector<T>`, `array<T,N>`, and `deque<T>`
- **forward iterators** do not support decrement operations ("going backwards"), and this describes the operation of a [`forward_list<T>`](Containers#forward_list)
- **bidirectional iterators** support both increment and decrement operations, but cannot jump more than one value, describing the operation of a [`list<T>`](Containers#list)

`stack<T>`, `queue<T>`, and `priority_queue<T>` do not have iterators whatsoever.

### `begin()`
Containers in the Standard Library expose a `begin()` member function, which is the most commonly used iterator.
```cpp
std::vector<char> letters{'a','b','c','d','e'}
auto iter{letters.begin()};

// Specifying type explicitly
std::vector::iterator iter{letters.begin()};
```
At a deep level, iterators are pointers, so dereferencing them produces the element of the container being iterated.
```cpp
std::cout << *iter << std:: endl; // a
```
The container can now be traversed by incrementing and (sometimes) decrementing the iterator.
```cpp
++iter;
std::cout << *iter << std:: endl; // b
```
### `end()`

### `rbegin()`
A string can be reversed using the `rbegin()` and `rend()` iterators:
```cpp
string name{"Lorem ipsum..."};
string reverse(name.rbegin(), name.rend());
```