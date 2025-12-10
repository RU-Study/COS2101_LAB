#include <iostream>
using namespace std;

void input(int [], float &);
void deleteIndex(int []);

int main() {
  int A[8], i;
  float avg;

  input(A, avg);
  deleteIndex(A);
  
  cout << "avg = " << avg << endl;
  for (i = 0; i < 7; i++) {
    cout << A[i] << ", ";
  }
  cout << endl;

  return 0;
}

void input(int A[], float &avg) {
  float sum = 0.0;

  for (int i = 0; i < 8; i++) {
    cout << "item " << i + 1 << " = "; 
    cin >> A[i];
    sum += A[i];
  }
  
  avg = sum / 8;
}

void deleteIndex(int A[]) {
  int index, i;

  cout << "index = "; cin >> index;

  if (index < 8 && index >= 0) {
    for (i = index; i < 7; i++) {
      A[i] = A[i + 1];
    }
  } else {
    cout << "Out of size";
  }
}