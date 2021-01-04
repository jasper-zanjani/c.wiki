#include <iostream>
#include <memory>
using namespace std;

int main() {
  const int ARR_SIZE = 5;
  
  // std::unique_ptr<double> pdbl(new double);
  std::unique_ptr<double> pdbl = make_unique<double>();
  
  auto myArray = make_unique<int[]>(ARR_SIZE);

  *pdbl = 3.14;

  std::cout << "Pointer value: " << *pdbl << endl;

  std::unique_ptr<double> odbl = std::move(pdbl);

  std::cout << "Other pointer: " << *odbl << endl;
  
  for (int i = 0; i < ARR_SIZE; i++)
  {
    myArray[i] = i * 2;
  }

  for (int i = 0; i < ARR_SIZE; i++)
  {
    cout << myArray[i] << endl;
  }

  return 0;
}