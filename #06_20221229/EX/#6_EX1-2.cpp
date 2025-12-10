#include <iostream>
using namespace std;

long findFac(int n)
{
  long sum = 1;

  for (int i = n; i > 1; i--)
  {
    sum *= i;
  }

  return sum;
}

int main()
{
  int n;

  cout << "n = "; cin >> n;
  cout << "sum = " << findFac(n) << endl;

  return 0;
}