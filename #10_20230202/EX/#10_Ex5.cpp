#include <iostream>
using namespace std;

int binSearch(int item[], int key, int first, int last)
{
  int mid = (first + last) / 2;

  if (first > last)
  {
    return -1;
  }
  else if (key == item[mid])
  {
    return mid;
  }
  else if (key < item[mid])
  {
    return binSearch(item, key, first, mid - 1);
  }
  else
  {
    return binSearch(item, key, mid + 1, last);
  }
}

int main()
{
  int item[7] = {34, 22, 53, 89, 72, 64, 77};

  cout << binSearch(item, 22, 0, 6) << endl;

  return 0;
}