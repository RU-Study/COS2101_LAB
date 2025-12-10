#include <iostream>
using namespace std;

int Power2(int);
int Power3(int);
int Power4(int);

int main()
{
  int x, x2, x3, x4;
  cout << "x = ?" << endl; cin >> x;

  x2 = Power2(x);
  x3 = Power3(x);
  x4 = Power4(x);

  cout << x << "^2 = " << x2 << endl;
  cout << x << "^3 = " << x3 << endl;
  cout << x << "^4 = " << x4 << endl;

  return 0;
}

int Power2(int x)
{
  return x * x;
}

int Power3(int x)
{
  return Power2(x) * x;
}

int Power4(int x)
{
  return Power2(Power2(x));
}