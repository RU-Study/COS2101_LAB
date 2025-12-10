#include <iostream>
using namespace std;

void swap(int &x, int &y)
{
  int temp;

  temp = x;
  x = y;
  y = temp;
}

int main()
{
  int A = 10, B = 7;

  swap(A, B);

  cout << "A = " << A << " B = " << B << endl;

  return 0;
}