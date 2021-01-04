- [Smart pointers](#smart-pointers)
  - [unique_ptr](#unique_ptr)
- [Raw pointers](#raw-pointers)

## Smart pointers
In older versions of C++, memory leaks were common because the programmer had to remember to release memory allocated dynamically from the heap/free store using the `delete` keyword. **Smart pointers** (also called **managed pointers**) are pointers that manage their own memory. They were introduced in C++11, and there is no longer a reason to use the earlier [raw pointers](#raw-pointers). 

The most commonly used smart pointer is [`unique_ptr`](#unique_ptr): others include `shared_ptr` and `weak_ptr`.

### unique_ptr
Only a single `unique_ptr<T>` can point to any memory address, unless ownership is transfered with `move()`.
Since C++14, it is recommended to create unique pointers using `makeunique<T>()`.
```cpp
auto pdbl = make_unique<dbouble>();
```

## Raw pointers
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

Pointers to classes can be recast with the following syntax:
```cpp
Animal* ptr = &kitty;
((Cat*)ptr)->chaseMouse();

// newer, safer syntax
(reinterpret_cast<Cat>(ptr))->chaseMouse();
```