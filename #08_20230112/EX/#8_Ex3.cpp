#include <iostream>
using namespace std;

void input(int [], int &, char);
void intersect(const int [], int, const int [], int, int [], int &); 

int main()
{
  int A[10], B[10], C[10];
  int sa = 0, sb = 0, sc = 0;

  input(A, sa, 'a');
  input(B, sb, 'b');
  intersect(A, sa, B, sb, C, sc);

  cout << "A intersect B = ";
  for (int i = 0; i < sc; i++)
  {
    cout << sc[i];
  }
  cout << endl;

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

void intersect(const int A[], int sa, const int B[], int sb, int C[], int &sc)
{
  for (int i = 0; i < sa; i++)
  {
    for (int j = 0; j < sb; j++)
    {
      if (A[i] == B[j])
      {
        C[sc] = A[i];
        sc++;
      }
    }
  }
}
