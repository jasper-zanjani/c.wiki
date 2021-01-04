Enumerations can be specified with **`enum`**. Without specifying a value, each element of the enum is given a successively greater integer value starting with 0, like the indexes of an array (an **ordinal value**).
```cpp
enum Choices {A, B, C, D }
```
These elements can be specified with or without the **scope resolution operator** `::`
```cpp
cout << A;          // 0
cout << Choices::A; // 0
```