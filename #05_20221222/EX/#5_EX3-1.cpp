#include <iostream>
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
  int key = 75, i;
  SetConsoleOutputCP(CP_UTF8);

  i = findGame(key);
  cout << "คุณทายไปทั้งหมด " << i << " ครั้ง" << endl;

  return 0;
}