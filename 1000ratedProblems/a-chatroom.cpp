#include <bits/stdc++.h>
using namespace std;

int main() {
		string s;
    cin >> s;

    int in = 0;
    string hello = "hello";

    for(int i = 0; i < s.size(); i++){
      if(hello[in] == s[i]){
        in++;
      }
      if(in == hello.size()) break;
    }

    if(in == hello.size()){
      cout << "YES" << endl;
    }else{
      cout << "NO" << endl;
    }
}
