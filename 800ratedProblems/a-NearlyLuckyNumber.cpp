#include <bits/stdc++.h>
using namespace std;
 
int main(){
	long long n;
	cin >> n;
 
	long long count = 0;
 
	while(n){
		int d = n % 10;
		if( d == 4 || d == 7 ) count++;
		n = n / 10;
	}
 
	bool isLucky = true;
    
    if(count == 0){
        cout << "NO" << endl;
        return 0;
    }
    
	while(count){
		int d = count % 10;
		if(d != 4 && d != 7){
			isLucky = false;
			break;
		}
		count = count / 10;
	}
 
	if(isLucky){
		cout << "YES" << endl;
	}else{
		cout << "NO" << endl;
	}
    
}