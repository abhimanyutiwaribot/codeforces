#include <bits/stdc++.h>
using namespace std;

int main()
{
  int n;
  cin >> n;

  string mag;
  string temp;
  cin >> temp;
  int cnt = 1;
  for (int i = 1; i < n; i++)
  {
    cin >> mag;
    if(temp != mag) cnt++;
    temp = mag;
  }

  cout << cnt << endl;
}