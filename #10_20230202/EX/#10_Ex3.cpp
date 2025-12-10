#include <iostream>
using namespace std;

int fibonacci(int y) {
  if (y == 1 || y == 2)
  {
    return 1;
  } else {
    return fibonacci(y - 1) + fibonacci(y - 2);
  }
};

int main()
{
  cout << "Fibonacci = " << fibonacci(4) << endl;

  return 0;
}