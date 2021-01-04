// C++ Standard Library video01_03.mp4

#include <iostream>
#include <exception>
using namespace std;

// Custom exception
class ResourceException : public exception
{
  std::string w{};

public:
  ResourceException(const string &w) : w{w} {}
  const char *what() const noexcept
  {
    return w.c_str();
  }
};

// A useless class that raises an exception when instantiated
class ErrorProne
{
public:
  ErrorProne() { throw ResourceException("Unable to open resource!"); }
};

int
main()
{
  try {
    ErrorProne e;
  } catch(exception& e) {
    cout << e.what() << endl;
    return 1;

  } catch(int i) {
    cout << "Int: \n" << i << endl;
  } catch(...) {
    cout << "Catch all\n" << endl;
  }

  return 0;
}