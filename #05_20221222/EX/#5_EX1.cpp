#include <iostream>
using namespace std;

float findAvg(int n) // n = จำนวนของข้อมูล
{
  int i = 1; // ตัวแปรนับจำนวนข้อมูล
  int x; // ตัวแปรเก็บข้อมูล
  float sum = 0.0; // ตัวแปรเก็บผลรวม

  while (i <= n)
  {
    cin >> x;
    sum += x;
    i++;
  }

  return sum / n;
}

int main()
{
  int n;
  float avg;

  cout << "n = ?"; cin >> n;
  avg = findAvg(n);
  cout << "Avg = " << avg << endl;

  return 0;
}