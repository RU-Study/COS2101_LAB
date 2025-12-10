#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

string findGrade(int);

int main()
{
  SetConsoleOutputCP(CP_UTF8);

  int A, B, C, score;
  string grade;

  cout << "คะแนนสอบ = ? "; cin >> A;
  cout << "การบ้าน = ? "; cin >> B;
  cout << "งานพิเศษ = ? "; cin >> C;

  score = A + B + C;

  grade = findGrade(score);

  cout << "เกรด = " << grade << endl;

  return 0
}

string findGrade(int S) 
{
  if (S < 50)
  {
    return "F";
  }
  else if (S <= 59)
  {
    return "C";
  }
  else if (S <= 69)
  {
    return "C+";
  }
  else if (S <= 74)
  {
    return "B";
  }
  else if (S <= 79)
  {
    return "B+";
  }
  else
  {
    return "A";
  }
}