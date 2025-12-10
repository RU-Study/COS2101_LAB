#include <iostream>
#include <string>
using namespace std;

void input(string &);
void proceed(string, int &, int &);
void output(int, int);

int main()
{
  int C = 0, D = 0;
  string line;

  input(line);
  proceed(line, C, D);
  output(C, D);

  return 0;
}

void input(string &line)
{
  cout << "Pleas put 1 line" << endl;
  getline(cin, line);
}

void proceed(string line, int &C, int &D)
{
  for (int i = 0; i < line.length(); i++)
  {
    if (
      line.at(i) >= 'A' && line.at(i) <= 'Z' ||
      line.at(i) >= 'a' && line.at(i) <= 'z'
    ) 
    {
      C++;
    } 
    else if (line.at(i) >= '0' && line.at(i) <= '9')
    {
      D++;
    }
  }
}

void output(int C, int D)
{
  cout << "Char count= " << C << endl;
  cout << "Digit count= " << D << endl;
}