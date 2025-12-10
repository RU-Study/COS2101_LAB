#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct seat
{
  string number;
  bool free;
  string name;
  string tel;
};

void init (seat item[8][4])
{
  for (int R = 0; R < 8; R++)
  {
    for (int C = 0; C < 4; C++)
    {
      string col;
      switch (C)
      {
        case 0: col = "A"; break;
        case 1: col = "B"; break;
        case 2: col = "C"; break;
        case 3: col = "D"; break;
      }

      item[R][C].number = to_string(R + 1) + col;
      item[R][C].free = true;
    }
  }
}

void status(seat item[8][4])
{
  for (int R = 0; R < 8; R++)
  {
    for (int C = 0; C < 4; C++)
    {
      cout << setw(3) << item[R][C].number;
    }
    cout << endl;
  }
}

void reserve (seat item[8][4])
{
  string select;
  int row, col;

  cout << "Select seat = ";
  cin >> select;

  row = select[0];
  switch (select[1])
  {
    case 'A': col = 0; break;
    case 'B': col = 1; break;
    case 'C': col = 2; break;
    case 'D': col = 3; break;
  }

  if (item[row][col].free == true)
  {
    item[row][col].free = false;
    item[row][col].number = "**";

    cout << "Name = ";
    cin >> item[row][col].name;

    cout << "Tel = ";
    cin >> item[row][col].tel;
  } 
  else
  {
    cout << "seat not free" << endl;
  } 
}

int main()
{
  seat item[8][4];

  init(item);

  char ch;

  do
  {
    cout << "Menu" << endl;
    cout << "R - Reserve" << endl;
    cout << "S - Status" << endl;
    cout << "Q - Quit" << endl;
    cout << "Please select R/S/Q" << endl;
    cin >> ch;

    switch (ch)
    {
      case 'r': case 'R': reserve(item); break;
      case 's': case 'S': status(item); break;
    }
  } while (ch != 'Q' || ch != 'q');
  

  return 0;
}