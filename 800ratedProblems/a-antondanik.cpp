#include <bits/stdc++.h>
using namespace std;
 
 
int main(){
	int n;
	cin >> n;
 
	string s;
	cin >> s;
 
	int winA = 0;
	int winD = 0;
	
	for(int i = 0; i < n; i++){
		if(s[i] == 'A'){
			winA++;
		}else{
			winD++;
		}
	}
 
	if(winA > winD){
		cout << "Anton" << endl;
	}else if(winD > winA){
		cout << "Danik" << endl;
	}else{
		cout << "Friendship" << endl;
	}
 
}