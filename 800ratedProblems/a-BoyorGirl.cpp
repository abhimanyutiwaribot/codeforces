#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s1;
	cin >> s1;
 
	set<int> st;
	for(auto it : s1){
		st.insert(it);
	}
 
	if(st.size() % 2 == 0){
		cout << "CHAT WITH HER!";
	}else{
		cout << "IGNORE HIM!";
	}
}