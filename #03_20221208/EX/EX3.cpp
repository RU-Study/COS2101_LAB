/*
  จงเขียนโปรแกรมแปลงจำนวนนิ้วรวม ให้เป็นจำนวนหลา ฟุต นิ้ว

  100 นิ้ว = 2 หลา 2 ฟุต 4 นิ้ว
*/
#include <iostream>
using namespace std;

void Input(int &);
void Proceed(int, int &, int &, int &);
void Output(int, int, int, int);

int main()
{
  int T, Y, F, I;

  Input(T);
  Proceed(T, Y, F, I);
  Output(T, Y, F, I);

  return 0;
}

void Input(int &X)
{
  cout << "Total Inch = ";
  cin >> X;
}

void Proceed(int T, int &Y, int &F, int &I)
{
  Y = T/36;
  F = T%36/12;
  I = T%36%12;
}

void Output(int T, int Y, int F, int I)
{
  cout << T << " Inch = ";
  cout << Y << " Yard ";
  cout << F << " Foot ";
  cout << I << " Inch " << endl;
}