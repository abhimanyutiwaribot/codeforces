#include <bits/stdc++.h>
using namespace std;
 
long double n, m, a;
int main(){
	cin >> n >> m >> a;
 
	long long minSQ = ceil(n/a) * ceil(m/a);
 
	cout << minSQ << endl;
 
}