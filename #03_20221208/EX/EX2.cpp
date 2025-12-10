#include <iostream>
#include <cmath>
using namespace std;

void findY(int a, int b, int c, float &y1, float &y2)
{
  y1 = (-b + sqrt(pow(b, 2) - 4 * a * c)) / 2 * a;
  y2 = (-b - sqrt(pow(b, 2) - 4 * a * c)) / 2 * a;
}


int main ()
{
  int a = 1, b = 1, c = -6;
  float y1, y2;

  findY(a, b, c, y1, y2);

  cout << "Y+ = " << y1 << " Y- = " << y2 << endl;

  return 0;
}