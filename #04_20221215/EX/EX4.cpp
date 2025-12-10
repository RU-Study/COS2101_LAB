#include <iostream>
using namespace std;

int findLastDay(int M)
{
  switch (M)
  {
    case 1 : case 3 : case 5 : case 7 : case 8 : case 10 : case 12 :
      return 31;

    case 4 : case 6 : case 9 : case 11 :
      return 30;

    default:
      return 28;
  }
}

void output(int M)
{
  switch (M)
  {
    case 1 : cout << "Jan" << endl; break;
    case 2 : cout << "Feb" << endl; break;
    case 3 : cout << "Mar" << endl; break;
    case 4 : cout << "Apr" << endl; break;
    case 5 : cout << "May" << endl; break;
    case 6 : cout << "Jun" << endl; break;
    case 7 : cout << "Jul" << endl; break;
    case 8 : cout << "" << endl; break;
    case 9 : cout << "" << endl; break;
    case 10 : cout << "" << endl; break;
    case 11 : cout << "" << endl; break;
    case 12 : cout << "" << endl; break;
  }
}

int main()
{
  int month;

  cout << "Month = ";
  cin << month;
  
  int last = findLastDay(month);
  cout << "Last day = " << last;

  output(month);

  return 0;
}