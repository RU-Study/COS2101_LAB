/*
  จงหาอุณหภูมิของโลก โดยวัดจากความลึกจากพื้นดินลงไปยังแกนโลก
  โดยให้ผลออกมาเป็น C & F

  สูตร 
    C = 10 * (depth) + 20
    F = 1.8 * (C) + 32
*/

#include <iostream>
using namespace std;

float findC(float);
float findF(float);

int main()
{
  float depth, C, F;

  cout << "Depth = ?" << endl; 
  cin >> depth;
  C = findC(depth);
  F = findF(C);

  cout << "C = " << C << " & F = " << F << endl;

  return 0;
}

float findC (float depth)
{
  return 10 * depth + 20;
}

float findF (float C)
{
  return 1.8 * C + 32;
}