#include <iostream>

using namespace std;

int main() {
  char choice;
  int purchased {};
  int subfee    {};
  int price     {}; 
  int limit     {};
  int output    {};



  bool _continue = true;
  while (_continue) {
    cout << "What is your package? (A, B, or C): ";
    cin >> choice;
    switch (choice) {
    case 'A':
    {
      subfee = 8;
      price = 5;
      limit = 2;
      cout << "Package A entitles you to 2 jams per month" << endl;
      break;
    };
    case 'B':
    {
      subfee = 12;
      price = 4;
      limit = 4;
      cout << "Package B entitles you to 4 jams per month" << endl;
      break;
    }
    case 'C':
    {
      subfee = 15;
      price = 3;
      limit = 6;
      cout << "Package C entitles you to 6 jams per month" << endl;
      break;
    }
    }
    cout << endl << "How many jams, jellies, or preserves did you purchase? ";
    cin >> purchased;
    if (purchased < limit) {
      output = subfee;
    }
    else {
      output = (purchased - limit) * price;
    }
    cout << "You owe $" << output << endl;
    cout << "More? (Y or N): ";
    cin >> choice;
    if (toupper(choice) == 'Y') { _continue = true; }
    else { _continue = false; }
  }
  return 0;
}