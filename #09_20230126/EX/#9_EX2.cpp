#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

string Type[3] = {"Type 1", "Type 2", "Type 3"};
string Size[5] = {"S", "M", "L", "XL", "XXL"};
int cost[3][5] = {
  {200, 220, 250, 280, 300},
  {250, 280, 300, 320, 350},
  {450, 500, 550, 580, 600},
};

void Input(int [3][5]);
void Output(const int [3][5]);

int main()
{
  int item[3][5]; 
  
  Input(item);
  Output(item);

  return 0;
}

void Input(int I[3][5])
{
  for (int r = 0; r < 3; r++)
  {
    cout << Type[r] << endl;

    for (int c = 0; c < 5; c++)
    {
      cout << "Size " << Size[c] << " = ";
      cin >> I[r][c];
    }
  }
};

void Output(const int I[3][5])
{
  double amount, total = 0.0;

  cout << "             In  Void             " << endl;
  cout << "----------------------------------" << endl;
  cout << "Type Size Quality Equipment Amount" << endl;

  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 5; c++)
    {
      amount = I[r][c] * cost[r][c];
      total += amount;

      cout << Type[r] << " ";
      cout << Size[c] << " ";
      cout << I[r][c] << " ";
      cout << cost[r][c] << " ";
      cout << amount << " " << endl;
    }
  }

  cout << "Total = " << total << endl;
};