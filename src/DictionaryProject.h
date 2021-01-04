#if !defined(DICTIONARY_H)
#define DICTIONARY_H

#include <iostream>
#include <map>
#include <string>

class Dictionary
{
private:
  std::map<std::string, std::string> _dictionary{};
public:
  Dictionary() = default;
  void addDefinition(std::string w, std::string d);
  std::string getDefinition(std::string w) {return _dictionary[w];}
  void printAll();
};

void Dictionary::addDefinition(std::string w, std::string d)
{
  _dictionary[w] = d;
}

void Dictionary::printAll() {
  for (const auto& [w,d] : _dictionary){
    std::cout << w + ": " + d << std::endl;
  }
}

#endif // DICTIONARY_H
