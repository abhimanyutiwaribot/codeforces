#include <bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s;
	cin >> s;
	int n = 7;
	int cnt = 1;
	bool isDangerous = false;
	for(int i = 1; i < s.size(); i++){
		if(s[i] == s[i - 1]){
			cnt++;
			if(cnt == n){
				isDangerous = true;
				break;
			}
		}else{
			cnt = 1;
		}
	}
 
	if(isDangerous == true){
		cout << "YES" << endl;
	}else{
		cout << "NO" << endl;
	}
 
}