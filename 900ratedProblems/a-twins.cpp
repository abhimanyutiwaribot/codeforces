#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> a(n);
  for(int i = 0; i < n; i++){
    cin >> a[i];
  }

  int sum = 0;
  for(int i = 0; i < n; i++){
    sum += a[i];
  }

  sort(a.begin(), a.end(), greater<int>());
  int taken = 0;
  int cnt = 0;
  for(int x: a){
    taken += x;
    cnt++;
    if(taken > sum - taken){
      break;
    }
  }
  cout << cnt << endl;

  return 0;
  
}