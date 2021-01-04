// Use stack data structure to test if a string is a palindrome.
// https://subscription.packtpub.com/video/programming/9781800564084/p11/video11_3/standard-template-library-stl-part-1

#include <iostream>
#include <string>
#include <stack>
using namespace std;

void storeReverse(string s, stack<char>& reverse);
bool isPalindrome(string s);
void printResult(string s);

int main() {
  string strArray[5];
  strArray[0] = "racecar";
  strArray[1] = "fudge";
  strArray[2] = "civic";
  strArray[3] = "bob";
  strArray[4] = "dogs";

  for (string i : strArray) {
    printResult(i);
  }
  return 0;
}

void storeReverse(string origString, stack<char>& reverseStack) {
  for (char c : origString) {
    reverseStack.push(c);
  }
}

bool isPalindrome(string origString) {
  bool result = true;
  stack<char> reverseStack;
  storeReverse(origString, reverseStack);
  if (origString.length() == reverseStack.size()) {
    for (char c : origString) {
      char reversedChar = reverseStack.top();
      char currChar = reversedChar;
      // cout << c << " = " << reversedChar << " ? " << endl;
      if (currChar !=c) {
        result = false;
        break;
      }
      reverseStack.pop();
    }
  }
  else { result = false; }
  return result;
}

void printResult(string origString) {
  cout << "Is " << origString << " a palindrome?\t" << boolalpha << isPalindrome(origString) << endl;
}