**Preprocessing** is the phase of executing **preprocessing directives** in a source file, which are then removed from the resulting **translation unit**, which combines the pure C or C++ code of a source file with all its included header files. The translation unit is then compiled into an **object file**, and it is the **linker** that then forms **linkages** between object files to produce an executable module.

- [`#define`](#define)
- [`#include`](#include)

### `#define`
The `#define` directive specifies a **macro** which can define a text replacement to occur in code before it is compiled. Macros are considered a holdover from C, and other constructs like **variable templates** and **function templates** are considered better suited in C++. In practice, `#define` statements are most commonly used to handle header files.

Here, any instance of "`PI`" in the source code will be replaced by the string of digits "3.14159265", but it will not be replaced if it forms part of an identifier or appears in a string literal or comment.
```c
#define PI 3.14159265
```
If a substitution string isn't specified then any instance of the identifier will simply be removed.
```c
#define break
```
Macros may not span multiple lines without escaped line breaks, but during preprocessing these are removed and the substitution is made inline.
```c
#define PI 3.14\
159265
```

**Function-like macros** are possible because the preprocessor can recognize a function call in the macro identifier and replace its arguments intelligently. Here any invocation of the `MAX()` function call will have its arguments incorporated into the substitution statement.
```c
#define MAX(A, B) A >= B ? A : B
```

All the lines following `#ifndef` (`#if !defined`) will be kept in the file as long as the identifier "MYHEADER_H" has not already been defined. This common is called an **[`#include`](#include) guard**.
```cpp
#ifndef MYHEADER_H
#define MYHEADER_H
// ...
#endif
```
### `#include`
