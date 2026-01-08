#include <bits/stdc++.h>
using namespace std;

int main(){
		int yr;
		cin >> yr;

		while(true){
			yr++;
			string s = to_string(yr);
			set<char> digits(s.begin(), s.end());
			if(digits.size() == 4){
				cout << yr << endl;
				break;
			}
		}
}