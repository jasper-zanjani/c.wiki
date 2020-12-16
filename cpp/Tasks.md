### Visual Studio
Download Visual Studio Community Edition, making sure to install the [**Desktop development with C++**](https://subscription.packtpub.com/video/programming/9781800564084) workload installation option.


### Hello, world!
```cpp
#include <iostream>

int main()
{
  int answer {42};
  std::cout << "Hello, " << "world!" << std::endl;
  return 0;
}
```
Using C#-style [`namespace`](https://subscription.packtpub.com/video/programming/9781800564084/p1/video1_2/getting-started-on-windows-with-visual-studio-integrated-development-environment-ide) to reduce complexity.
```cpp
#include <iostream>

using namespace std;

int main()
{
  int answer {42};
  cout << "Hello, " << "world!" << endl;
  return 0;
}
```
Using [string variables](# "Beginning C++ p. 225")
```cpp
#include <iostream>
#include <string>

using namespace std;

int main()
{
  string s = "world";
  cout << "Hello, " << s << "!" << endl;
  return 0;
}
```