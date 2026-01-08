#include <bits/stdc++.h>
using namespace std;

int main()
{
  int w1, w2;
  cin >> w1 >> w2;

  int yrs = 0;

  while (w2 >= w1)
  {
    w1 = w1 * 3;
    w2 = w2 * 2;

    if (w2 > w1)
    {
      yrs++;
    }
    else
    {
      yrs++;
    }
  }

  cout << yrs;
}