## Variables
### Braced initializer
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
### Pointers
When variables are declared with an asterisk **`*`** appended to the datatype or prepended to the identifier, the variable becomes a **pointer** to that type. 
Pointer identifiers usually begin with "p", a convention known as **Hungarian notation**. 
The size of pointers corresponds to the address space of available memory (4 bytes for 32-bit architectures, and 8 bytes for 64-bit).
```cpp
// The following statements are equivalent.
long* pnum {}; 
long *pnum {nullptr};
```
`void *` is known as "pointer to void type", meaning variables defined as such are pointers to data of an unspecified type, making it similar to `var` in C#.

The **address-of** operator **`&`** obtains the address of a variable. The address-of operator typically also occurs with the **indirection operator** or **dereference operator** (also **`*`**) to access the data pointed to by a pointer. Using a dereferenced pointer is the same as using the variable to which it points.
```cpp
long num {12345L};
long* pnum {&num};
long newnum {*pnum + 1};
```
When a pointer points to an object with methods, like a `vector<T>` [ container ](C++-containers), the **indirect member selection operator** (**`->`**) can be used to access the methods.
```cpp
// The following statements are equivalent.
auto* pdata {new std::vector<int>{}};

std::vector<int> data;
auto* pdata = &data;

// The following statements are equivalent.
(*pdata).push_back(66);
pdata->push_back(66);
```
