#include <iostream>
using namespace std;

void input(int [], int &);
void proceed(const int [], int [], int);
void output(const int []);

int main()
{
  int S[100], F[101] = {0}, n = -1;

  input(S, n);
  proceed(S, F, n);
  output(F);

  return 0;
}

void input(int S[], int &n)
{
  do
  {
    n++;
    cin >> S[n];

  } while (S[n] != -999);
}

void proceed(const int S[], int F[], int n)
{
  for (int i = 0; i < n; i++)
  {
    F[S[i]] += 1;
  }
}

void output(const int F[])
{
  for (int i = 101; i >= 0; i--)
  {
    if (F[i] > 0)
    {
      cout << "Score " << i << " = " << F[i] << endl;
    } 
  }
}