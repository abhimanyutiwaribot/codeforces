#include <bits/stdc++.h>
using namespace std;
 
int main(){
	int t;
	cin >> t;
	vector<string> results;
	
	int l, r, d, u;
	while(t--){
		cin >> l >> r >> d >> u;
		if(l == r && r == d && d == u){
			results.push_back("Yes");
		}else{
			results.push_back("No");
		}
	}
 
	for(auto ans : results){
		cout << ans << endl;
	}
 
}