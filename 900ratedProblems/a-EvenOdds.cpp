#include <bits/stdc++.h>
using namespace std;

int main()
{
  long long n;
  long long k;
  cin >> n >> k;

  long long ans;

  long long oddcount = (n + 1) / 2;
  
  if(k <= oddcount){
     ans = 2 * k - 1;
  }else{
     ans = 2 * (k - oddcount);
  }
  cout << ans << endl;
}