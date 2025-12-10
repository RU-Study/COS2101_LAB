/* 
  จงเขียนโปรแกรมแปลงจำนวน ชั่วโมง นาที และวินาที
  เป็นวินาทีรวม โดยสร้างเป็น Function
*/

#include <iostream>
using namespace std;

int findTime (int, int, int);

int main()
{
  int H, M, S, total;

  cout << "HH = ?" << endl; cin >> H;
  cout << "MM = ?" << endl; cin >> M;
  cout << "SS = ?" << endl; cin >> S;
  total = findTime(H, M, S);
  cout << "Total Second = " << total;

  return 0;
}

int findTime (int H, int M, int S) 
{
  return H * 3600 + M * 60 + S;
}
