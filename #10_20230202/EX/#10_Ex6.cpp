#include <iostream>
using namespace std;

void hanoi (char, char, char, int);

int main()
{
  hanoi('A', 'B', 'C', 5);

  return 0;
}

void hanoi (char form, char to, char temp, int n)
{
  if (n == 1) 
  {
    cout << "move object 1 form " << form << " to " << to << endl; 
  } 
  else
  {
    hanoi(form, temp, to, n - 1);
    cout << "move object " << n << " form " << form << " to " << to << endl; 
  }

}

/*
  1 A => B
  2 A => C
  1 B => C

  3 A => B

  1 C => A
  2 C => B
  1 A => B
*/