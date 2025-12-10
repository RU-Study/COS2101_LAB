#include <iostream>
using namespace std;

int factorial(int);

int main()
{
  cout << "Factorial = " << factorial(3) << endl;

  return 0;
}

int factorial(int n)
{
  if (n == 1 || n == 0)
  {
    return 1;
  }
  else
  {
    return factorial(n - 1) * n;
  }
}