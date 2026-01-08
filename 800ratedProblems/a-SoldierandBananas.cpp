#include<bits/stdc++.h>
using namespace std;
 
 
int main(){
	int k, n, w;
	cin >> k >> n >> w;
 
	int amount = (k * w * (w+1)) / 2;
 
	amount = max(0, amount - n);
 
	cout << amount;
}