#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;

int findGame(int key)
{
  int i = 0, n;

  do
  {
    i++;
    cout << i << " = ?"; cin >> n;

    if (n < key)
    {
      cout << "ค่าน้อยไป" << endl; 
    }
    else if (n > key)
    {
      cout << "ค่ามากไป" << endl; 
    }
    else
    {
      cout << "ค่าถูกต้อง" << endl; 
    }
    
  } while (n != key);
  
  return i;
}

int main()
{
  int key, i;
  SetConsoleOutputCP(CP_UTF8);

  srand(time(NULL)); 
  key = rand() % 100;
  i = findGame(key);
  cout << "คุณทายไปทั้งหมด " << i << " ครั้ง" << endl;

  return 0;
}