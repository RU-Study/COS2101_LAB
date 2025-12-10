/*
  EX2 : จงคำนวนหาค่าจอดรถในห้าง โดย
    - 30 นาที == ฟรี
    - 1 ชม. แรก == 30 บาท
    - ชม.ต่อ ๆ ไป ชม.ละ 50 บาท
    - โดยไม่อนุญาตให้จอดค้างและเศษของนาทีคิดเป็น 1 ชม.
*/

#include <iostream>
using namespace std;

void input(int &, int &, int &, int &);
void findFee(int, int, int, int, int &, float &);
void output(int, float);

int main()
{
  int H_in, M_in, H_out, M_out, hour;
  float fee;

  input(H_in, M_in, H_out, M_out);
  findFee(H_in, M_in, H_out, M_out, hour, fee);
  output(hour, fee);

  return 0;
}

void input(int &H_in, int &M_in, int &H_out, int &M_out)
{
  cout << "IN : " << endl;
  cin >> H_in;
  cin >> M_in;

  cout << "OUT : " << endl;
  cin >> H_out;
  cin >> M_out;
}

void findFee(int H_in, int M_in, int H_out, int M_out, int &H, float &fee)
{
  int M;

  H = H_out - H_in;
  M = M_out - M_in;

  if (M > 0)
  {
    H++
  }

  if (M <= 30 && H == 0)
  {
    fee = 0.0;
  } 
  else
  {
    fee = 30.0 + (H-1) * 50;
  }
}

void output(int H, float Fee)
{
  cout << "HOUR = " << H << endl;
  cout << "FEE = " << Fee << endl;
}