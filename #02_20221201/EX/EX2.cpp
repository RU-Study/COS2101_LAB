#include <iostream>
#include <cmath>
using namespace std;

/*
  เขียนต้นแบบของ Function >> Phototype Function เพื่อบอกตัวแปรภาษาให้ทำงาน 
  ทำให้เขียนไว้หลัง Main ได้
*/

double Sec(double);

int main()
{
  double x, out; // มุมเรเดี้ยน
  
  cout << "X = "; cin >> x;

  out = tan(x);
  cout << "tan(" << x << ") = " << out << endl;
  out = Sec(x);
  cout << "sec(" << x << ") = " << out << endl;

  return 0;
}

double Sec(double A)
{
  double output = 1/cos(A);

  return output;
}