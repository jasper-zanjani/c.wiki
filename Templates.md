**Templates** are used to have the compiler generate code automatically for a given data type. This is to avoid highly repetitive overloaded function definitions which only differ in parameter lists. 

The **`template`** and **`typename`** keywords define a template. The placeholder **"T"** represents the data type that will be replaced by a specific type by the compiler.
```cpp
template <typename T> T larger (T a, T b) {
  return a>b ? a : b;
}
```
More than one data type can be used for the parameters, but in that case the return type must be explicitly specified:
```cpp
template <typename T1, typename T2> bool larger (T1 a, T2 b) {
  return a>b;
}
```

### See also
- [TemplateFun](src/TemplateFun.cpp)