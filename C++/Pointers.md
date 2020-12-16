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
