#include <iostream>
using namespace std;

void Proceed(int n, int &G, int &P, int &F, float &avg)
{
  int score; 
  float sum = 0.0;

  G = 0;
  P = 0;
  F = 0;

  for (int i = 1; i <= n; i++)
  {
    cout << "score " << i << " = "; 
    cin >> score;
    sum += score;

    if (score < 60) {
      F++;
    } else if (score < 80) {
      P++;
    } else {
      G++;
    }
  }
  
  avg = sum / n;
}

int main()
{
  int n, G, P, F;
  float avg;

  cout << "n = ";
  cin >> n;
  Proceed(n, G, P, F, avg);

  cout << "G = " << G << endl;
  cout << "P = " << P << endl;
  cout << "F = " << F << endl;
  cout << "Avg = " << avg << endl;

  return 0;
}