Each operator is associated with a particular named function. Operators can be overloaded by implementing that function.

```cpp
bool Rectangle::operator==(const Rectangle& other) const
{
  return _length == other._length && _width == other._width;
}
```