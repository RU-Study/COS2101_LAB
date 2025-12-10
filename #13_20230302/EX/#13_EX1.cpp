#include <iostream>
#include <string>
using namespace std;

struct node {
  char data;
  node * link;
};

void Input(string infix)
{
  cout << "Infix : ";
  cin >> infix;
}

void Push(node * &top, char operator)
{
  node * p = new node;
  p -> data = operator;
  p -> link = NULL;

  if (top != NULL)
  {
    p -> link = top;
  }
  
  top = p;
}

void pop(node * &top, char operator)
{
  node * temp;

  if (top != NULL)
  {
    operator = top -> data;
    temp = top;
    top = top -> link;
    delete(temp);
  }
  else
  {
    cout << "Stack Underflow \n";
  }
}

int ICP(char operator)
{
  switch (operator)
  {
    case '(': return 4;
    case '*': case '/': return 3;
    case '+': case '-': return 2;
    case ')': return 1;
  }
}

int ISP(node * top)
{
  switch (top -> data)
  {
    case '*': case '/': return 3;
    case '+': case '-': return 2;
    case '(': return 1;
  }
}

void Proceed(string infix, string &postfix)
{
  node * top = NULL;
  int len = infix.length;
  char oper; // เก็บตัวนำออกจาก Stack

  for (int i = 0; i < len; i++)
  {
    char e = infix[i];
    if (
      e >= 'A' && e <= 'Z' ||
      e >= 'a' && e <= 'z' ||
      e >= '0' && e <= '9' ||
    )
    {
      postfix += e;
    }
    else if (
      top == NULL || 
      e == '(' ||
      ICP(e) > ISP(top)
    )
    {
      Push(top, e);
    }
    else if (e == ')')
    {
      pop(top, oper);
      while (oper != '(')
      {
        postfix += oper;
        pop(top, oper);
      }
    }
    else // กรณี ICP <= ISP
    {
      while (top != NULL && ICP(e) <= ISP(top))
      {
        pop(top, oper);
        postfix += oper;
      }
      
      Push(top, e);
    }
  }

  while (top != NULL)
  {
    pop(top, oper);
    postfix += oper;
  }
}

void Output(string postfix)
{
  cout << "Postfix = " << postfix << endl;
}

int main() 
{
  string infix, postfix = "";
  
  Input(infix);
  Proceed(infix, postfix);
  Output(postfix);

  return 0;
}