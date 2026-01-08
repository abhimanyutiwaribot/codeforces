#include <bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s;
	cin >> s;
 
	transform(s.begin(), s.end(), s.begin(), ::tolower);
	
	string noVowls;
	for(char c : s){
		if(string("aeiouyAEIOUY").find(c) == string::npos){
			noVowls += c;
		}
	}
 
	string result;
	for(char c : noVowls){
		result += '.';
		result += c;
	}
 
 
	cout << result << endl;
 
}