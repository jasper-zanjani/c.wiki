**Function prototypes**, defining the **function header** (return data type, function name, and parameter list), describe a function sufficiently for the compiler to be able to compile calls to it and are required before using a function if the function declaration doesn't precede all the locations where it's called.
```cpp
#include <iostream>
using namespace std;

// Without this prototype, there is a  compile-time error.
void printSomething();

int main() {
  printSomething();
  return 0;
}

void printSomething()
{
  cout << "something..." << endl;
}
```
**Passing by reference** allows variables to be changed in-place and works by using the reference to the argument. **Passing by value** is the default **parameter passing scheme**, which works by actually copying the argument.
```cpp
int func(int a) {
  // Pass by value
}
int func(int &a) {
  // Pass by reference
}
```
## Recursion
Recursion requires a **base case** and at least one **recursive case**. The **call stack** is a **stack** data structure that figures prominently in recursive computing.