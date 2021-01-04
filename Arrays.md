- [`array<T,N>`](#arraytn)
- [`vector<T>`](#vectort)

Built-in arrays in C++ are inherited from C. Two array-like data structures defined in the [Standard Library](Standard-Library) that are more typically used are [`array<T,N>`](Containers#arraytn) and [`vector<T>`](Containers#vectort)

An array is a variable that represents a contiguous sequence of memory locations, each storing an item of data of the same data type, each of which are called **elements**. Arrays must be declared with a constant integer expression that is fixed at compile time.

```cpp
int primes[10] {1, 2, 3, 5, 7, 11, 13, 17, 19, 23}
```
