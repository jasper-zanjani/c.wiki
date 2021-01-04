#include <iostream>
#include <memory>
using namespace std;

class Widget {
  std::string s;

  public:
  Widget(std::string s) : s{s} {
    cout << "Constructing " << s << " Widget...\n";
  }
  virtual ~Widget() {
    cout << "Destroying " << s << " Widget...\n";
  }
};

int main() {
  // A raw pointer that is not manually deleted creates a memory leak!
  Widget* w = new Widget("raw");

  unique_ptr<Widget> uw = make_unique<Widget>("unique");

  // delete w;
  return 0;
}