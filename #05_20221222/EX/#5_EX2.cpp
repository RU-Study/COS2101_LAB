#include <iostream>
#include <string>
using namespace std;

string findBinary(int d)
{
  string b = "";

  while (d != 0)
  {
    switch (d%2)
    {
      case 0: b = "0" + b; break;
      case 1: b = "1" + b; break;
    }

    d = d / 2;
  }

  return b; 
}

int main()
{
  int d;
  string b;

  cin >> d;
  b = findBinary(d);
  cout << "Binary = " << b << endl;

  return 0;
}