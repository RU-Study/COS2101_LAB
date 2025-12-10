#include <string>
#include <iostream>
using namespace std;

int main()
{
  string key = "12345", output = "*****", guess;
  int index;

  while (key != output)
  {
    cout << "guess = "; cin >> guess;
    index = key.find(guess);

    if (guess.length() == 1)
    {
      if (index >= 0 && index < key.length())
      {
        output.replace(index, 1, guess);
      }
      
      cout << "Output = " << output << endl;
    }
  }

  cout << "Game Over" << endl;

  return 0;
}