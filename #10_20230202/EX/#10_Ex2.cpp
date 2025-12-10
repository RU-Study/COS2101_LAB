#include <iostream>
#include <cmath>
using namespace std;

float power(float x, int y)
{
  if (y == 0)
  {
    return 1.0;
  }
  else if (y > 0)
  {
    return x * power(x, y - 1);
  }
  else
  {
    return (1.0 / x ) * power(x, y + 1);
  }
}

int main()
{
  float x = 3.5;
  int y = -3;

  cout << "power = " << power(3, -3) << endl;
  cout << "pow = " << pow(3, -3) << endl;

  return 0;
}