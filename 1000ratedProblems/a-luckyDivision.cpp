#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;


    vector <int> lN = {4, 7, 44, 47, 74, 77, 444, 447, 477, 744, 774, 777};

    for(int i: lN){
      if(n % i == 0){
        cout << "YES" << endl;
        return 0;
      }
    }

    cout << "NO" << endl;
    return 0;
}