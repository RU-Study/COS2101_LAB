#include <iostream>
#include <string>
using namespace std;

struct employee
{
  string id;
  string name;
  float salary;
  int child;
  float tax;
}

// * ป้อนข้อมูลพนักงานระเบียน 1 มิติ
void input(employee item[], int &i)
{
  cout << "id = ?"; 
  cin >> item[i].id;
  
  while (item[i].id != "###")
  {
    cout << "name = ?"; 
    cin >> item[i].name;
    
    cout << "salary = ?"; 
    cin >> item[i].salary;
    
    cout << "child = ?"; 
    cin >> item[i].child;

    i++;
    cout << "id = ?"; 
    cin >> item[i].id;
  }
}

void output(employee item[], int size)
{
  float total; // เก็บรายไดรวม

  cout << "id name salary child tax";
  for (int i = 0; i < size; i++)
  {
    total = item[i].salary * 12;

    if (total * 0.4 > 60000)
    {
      total -= 60000;
    } 
    else 
    {
      total -= total * 0.4;
    }
    
    total -= 30000;
    total -= item[i].child * 10000;

    if (total <= 350000) 
    {
      item[i].tax = 0.0;
    }
    else if (total <= 500000)
    {
      item[i].tax = (total - 350000) * 0.05;
    }
    else if (total <= 750000)
    {
      item[i].tax = (7500 + (total - 300000)) * 0.10;
    }
    else if (total <= 1000000)
    {
      item[i].tax = (7500 + 25000 + (total - 750000)) * 0.15;
    }
    else
    {
      item[i].tax = (7500 + 25000 + 37500 + (total - 350000)) * 0.20;
    } 
    
    cout << item[i].id << " " << item[i].name << " " << item[i].salary;
    cout << " " << item[i].child << " " << item[i].tax << " " << endl;
  }
}

int main()
{

  employee item[100];
  int size = 0;

  input(item, size);
  output(item, size);

  return 0;
}