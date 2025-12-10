#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int findDecimal(string);

int main() {
  string B;
  int d;

  cout << "Binary = "; cin >> B;
  d = findDecimal(B);
  cout << "Decimal = " << d << endl;

  return 0;
}

int findDecimal(string B)
{
  int len = B.length(), d = 0;

  for(int i = 0; i < len; i++)
  {
    if (B.at(i) == '1')
    {
      d += pow(2, len - 1 - i);
    }
  }

  return d;
}