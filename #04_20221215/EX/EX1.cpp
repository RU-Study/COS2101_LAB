// ** EX1 : จงหาค่าที่มากที่สุดของเลขจำนวนเต็ม 3 จำนวนใด ๆ ** //
#include <iostream>
using namespace std;

void Input(int &, int &, int &);
int findMax(int, int, int);
void output(int);

int main()
{
  int A, B, C, Max;

  Input(A, B, C);
  Max = findMax(A, B, C);
  output(Max);

  return 0;
}

void Input(int &A, int &B, int &C) 
{
  cout << "put 3 integer number = ?" << endl;
  cin >> A;
  cin >> B;
  cin >> C;
}

int findMax(int A, int B, int C)
{
  int max = A; // ?? <<== Local Function
  
  if (B > max)
  {
    max = B;
  }

  if (C > max)
  {
    max = C;
  }

  return max;
}

void output(int O)
{
  cout << "maximum number = " << O << endl;
}