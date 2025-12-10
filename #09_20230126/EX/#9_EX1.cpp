#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void Input(int [][3], string);
void addMatrix(const int [][3], const int [][3], int [][3]);
void multiplyMatrix(const int [][3], const int [][3], int [][3]);
void transposeMatrix(const int [][3], int [][3]);
void printMatrix(const int [][3], string);

int main()
{
  int A[3][3], B[3][3], C[3][3], D[3][3] = {0}, E[3][3];

  Input(A, "A");
  Input(B, "B");
  addMatrix(A, B, C);
  multiplyMatrix(A, B, D);
  transposeMatrix(A, E);

  printMatrix(C, "A + B =");
  printMatrix(D, "A x B =");
  printMatrix(E, "Transpose Matrix A =");

  return 0;
}

void Input(int X[][3], string name)
{
  cout << "Matrix " << name << endl;

  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 3; c++)
    {
      cout << name << "[" << r << "][" << c << "] = ";
      cin >> X[r][c];
    }
  }
}

void addMatrix(const int A[][3], const int B[][3], int S[][3])
{
  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 3; c++)
    {
      S[r][c] = A[r][c] + B[r][c];
    }
  }
}

void multiplyMatrix(const int A[][3], const int B[][3], int D[][3])
{
  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 3; c++)
    {
      for (int i = 0; i < 3; i++)
      {
        D[r][c] += A[r][i] * B[i][c];
      }
    }
  }
}

void transposeMatrix(const int A[][3], int S[][3])
{
  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 3; c++)
    {
      S[r][c] = A[c][r];
    }
  }
}

void printMatrix(const int X[][3], string name)
{
  cout << name << "= " << endl;

  for (int r = 0; r < 3; r++)
  {
    for (int c = 0; c < 3; c++)
    {
      cout << setw(5) << X[r][c];
    }
    cout << endl;
  }
}