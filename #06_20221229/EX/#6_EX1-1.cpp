#include <iostream>
using namespace std;

long findFac(int n)
{
  long sum = 1;

  while (n > 1)
  {
    sum *= n;
    n--;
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