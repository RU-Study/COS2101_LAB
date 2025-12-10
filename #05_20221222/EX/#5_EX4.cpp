#include <iostream>
#include <windows.h>
using namespace std;

float sale(int b, int m, int d)
{
  int bb, mm, dd;
  float total = 0.0;
  char ch;

  do
  {
    
    cout << "กล้วย = "; cin >> bb;
    cout << "มะม่วง = "; cin >> mm;
    cout << "ทุเรียน = "; cin >> dd;

    total +- bb * b + mm * m + dd * d;

    cout << "ต้องการทำงานต่อหรือไม่ Y/N";
    cin >> ch;

  } while (ch != "N");
  
  return total;
}

int main()
{
  float Total = sale(80, 75, 12);
  cout << "ขายได้ทั้งหมด ฿" << Total << endl;

  return 0;
}