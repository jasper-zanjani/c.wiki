A **namespace** is a block that attaches an extra name to every entity name that is declared or defined within it. The **qualified name** of each entity is the namespace name followed by the **scope resolution operator** `::` followed by the basic entity name. Namespaces can be used to partition large codebases into logical groupings to avoid name clashes. If a namespace isn't defined, the **global namespace**, where entities have no namespace name attached, applies by default.

You can define a namespace using the `namespace` keyword.
```cpp
namespace foo {
  // ...
}
```
Namespaces can be nested..
```cpp
namespace outer {
  namespace inner {
    void foo() {
      // ...
    }
  }
}
outer::inner::foo()
```
Namespace aliases can be formed:
```cpp
namespace outin = outer::inner;
outin::foo()
```
### `using`
The **`using`** keyword allows you to reference any name from a namespace without qualifying it.
```cpp
using namespace std;
```
It can also be used specify a **type alias**, where an alternative name is used to refer to an existing data type.
```cpp
using BigOnes = unsigned long long;
typedef unsigned long long BigOnes; // Older, less intuitive syntax
```