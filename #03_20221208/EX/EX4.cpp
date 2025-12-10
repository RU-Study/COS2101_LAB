/*
  EX. 4 | คำนวนหาเงินบำเน็จ และเงินบำนาญ ของข้าราชการ
    - เงินบำเน็จ = เงินเดือน เดือนสุดท้าย x จำนวนปีที่รับราชการ 
    - เงินบำนาญ = เงินบำเน็จ / 50 

    Var : last, year, reward, pension
    function : Input, findReward, findPension, Output
*/

#include <iostream>
#include <windows.h>
using namespace std;

void input (float &, int &);
void findReward (float, int, float &);
void findPension (float, float &);
void output (float, float);

int main()
{
  SetConsoleOutputCP(CP_UTF8);

  float last, reward, pension;
  int year;

  input(last, year);
  findReward(last, year, reward);
  findPension(reward, pension);
  output(reward, pension);

  return 0;
}

void input (float &L, int &Y) {
  cout << "เงินเดือน เดือนสุดท้าย = "; 
  cin >> L;
  cout << "จำนวนปีที่รับราชการ = "; 
  cin >> Y;
}

void findReward (float L, int Y, float &R)
{
  R = L * Y;
}

void findPension (float R, float &P)
{
  P = R / 50;
}

void output (float R, float P)
{
  cout << "เงินบำเน็จ " << R << " ฿" << endl;
  cout << "เงินบำนาญ " << P << " ฿" << endl;
}