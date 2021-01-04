#include <iostream>
#include <string>
#include <regex>
using namespace std;

int main() {
  std::string raven{"Once upon a midnight dreary, while I pondered, weak and weary,\n\
Over many a quaint and curious volume of forgotten lore,\n\
While I nodded, nearly napping, suddenly there came a tapping,\n\
As of some one gently rapping, rapping at my chamber door.\n\
\"'T is some visiter,\" I muttered, \"tapping at my chamber door--\n\
                                          Only this, and nothing more.\""};

  std::cmatch matcher;
  std::regex chambers(R"delim())
  std::cout<< raven << std::endl;
  return 0;
}