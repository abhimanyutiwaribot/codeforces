#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s1, s2;
 
	cin >> s1;
	cin >> s2;
	
	transform(s1.begin(), s1.end(), s1.begin(), ::tolower);
	transform(s2.begin(), s2.end(), s2.begin(), ::tolower);
 
	int ans;
 
	if(s1 > s2){
		ans = 1;
		cout << ans << endl;
	}else if(s1 < s2){
		ans = -1;
		cout << ans << endl;
	}else{
		ans = 0;
		cout << ans << endl;
	}
}