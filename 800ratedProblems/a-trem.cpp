#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int temp = 0, mx = 0;

    for(int i = 0; i < n; i++) {
        int st, end;
        cin >> st >> end;
        temp = temp - st + end;
        mx = max(mx, temp);
    }

    cout << mx << endl;
}
