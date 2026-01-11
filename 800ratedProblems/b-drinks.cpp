#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;
  
  double avg = 0;
  double sum = 0;
  for(int i = 0; i < n; i++){
      double p;
      cin >> p;
      sum += p;
  }

  avg = sum / n;

  cout << avg << endl;
}