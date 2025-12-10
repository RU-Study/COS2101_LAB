#include <iostream>
using namespace std;

void print(int n)
{
  for (int row = 1; row <= n; row++)
  {
    for (int col = 1; col <= row; col++)
    {
      cout << "*";
    }
    cout << endl;
  }
}

int main()
{
  int n;

  cout << "n = ";
  cin >> n;
  print(n);

  return 0;
}