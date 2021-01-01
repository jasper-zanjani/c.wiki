// C++ STL video01_03

#include <iostream>
#include <exception>

class ResourceException : public std::exception {
private:
  std::string w;
public:
  ResourceException(const std::string& w) : w(w) {}
  const char* what() const noexcept {
    return w.c_str();
  }
  ~ResourceException() {}
};

// ...
