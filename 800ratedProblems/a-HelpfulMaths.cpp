#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
	string s1;
	cin >> s1;
 
	vector<char> nums;
	
	for(char it : s1){
		if(it != '+'){
			nums.push_back(it);
		}
	}
 
	sort(nums.begin(), nums.end());
 
	for(int i = 0; i < nums.size(); i++){
		if(i > 0){
			cout << "+";
		}
		cout << nums[i];	
	}
 
	cout << endl;
 
}