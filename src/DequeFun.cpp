#include <iostream>
#include <deque>
using namespace std;

void printDeque(deque<int> deck);

int main () {
  deque<int> myDeck;

  myDeck.push_back(1);
  myDeck.push_back(2);
  myDeck.push_back(3);

  printDeque(myDeck);

  myDeck.push_front(4);
  myDeck.push_front(5);

  printDeque(myDeck);
  return 0;
}


void printDeque(deque<int> deck) {
  for (int num : deck) {
    cout << num << endl;
  }
  cout << endl;
}