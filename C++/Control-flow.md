### Switch
The choices in a **`switch`** statement are called **cases**. You can only switch on constant expressions that can be evaluated at compile-time, typically literals but excluding strings. Each case must be followed by a **`break`** statement to prevent **fallthrough**, except for the **default case**.
```cpp
switch (choice)
{
  case 1:
    // ...
    break;
  case 2:
    // ...
    break;
  default:
    // ...
}
```
### For loops
Since C++11, the **range-based for-loop** is available, which works very similar to a Python for-in loop:
```cpp
for (string num : nums)
{
  cout << num << endl;
}
```