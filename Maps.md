A syntactic sugar has been available since C++17:
```cpp
for ([x, y] : coords)
{
  std::cout << x << y << endl;
}
```
It is equivalent to:
```cpp
for (std::pair<int, int> el : coords)
{
  std::cout << el.first << el.second << endl;
}
```
The **`pair`** type has two public fields:
- `first`
- `second`