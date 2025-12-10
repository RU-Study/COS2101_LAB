#include <iostream>
using namespace std;

int Fibonacci(int y) {
  int F = 0;

  if (y == 1 || y == 2) {
    F = 1;
  } else {
    int last1 = 1, last2 = 1;
    
    for (int i = 3; i <= y; i++)
    {
      F = last1 + last2;
      last1 = last2;
      last2 = F;
    }
  }
  
  return F;
}

int main() {
  int Y;

  cout << "Year = ";
  cin >> Y;
  cout << "Fibonacci = " << Fibonacci(Y) << endl;

  return 0;
}