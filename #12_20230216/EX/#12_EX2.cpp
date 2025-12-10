#include <iostream>
#include <iomanip>
using namespace std;

struct node
{
  int coeff;
  int power;
  node * link;
};

void Input(node *&);
void Output(node *);

int main()
{
  node * first = NULL;

  Input(first);
  Output(first);

  return 0;
}

void Input(node *&first)
{
  node *p, *pre, *post;
  int data;

  cout << "Coefficient = ";
  cin >> data;

  while (data != 0)
  {
    p = new node;
    p -> coeff = data;

    cout << "Power = ";
    cin >> p -> power;

    p -> link = NULL;
    if (first == NULL)
    {
      first = p;
    }
    else
    {
      pre = NULL;
      post = first;

      while (post != NULL && post -> power > p -> power) // ? หาตำแหน่งที่จะแทรก
      {
        pre = post;
        post = post -> link;
      }
      
      if (pre == NULL)
      {
        p -> link = first;
        first = p;
      }
      else
      {
        pre -> link = p;
        p -> link = post;
      }
      
    }
    
    cout << "Coefficient = ";
    cin >> data;
  }
}

void Output(node *first)
{
  while (first !=  NULL)
  {
    if (first -> coeff > 0)
    {
      cout << "+" << first -> coeff;
    }
    else
    {
      cout << first -> coeff;
    }
    
    if (first -> power > 0)
    {
      cout << "x^" << first -> power;
    }

    first = first -> link;
  }
}
