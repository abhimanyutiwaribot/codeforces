#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s;
 
	cin >> s;
 
	int uppcnt = 0;
	int lowcnt = 0;
	for(int i = 0; i < s.size(); i++){
		if(isupper(s[i])){
			uppcnt++;
		}else{
			lowcnt++;
		}
	}
 
	if(lowcnt >= uppcnt){
		transform(s.begin(), s.end(), s.begin(), ::tolower);
	}else{
		transform(s.begin(), s.end(), s.begin(), ::toupper);
	}
 
	cout << s << endl;
}