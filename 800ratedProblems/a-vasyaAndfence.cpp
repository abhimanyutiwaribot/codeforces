#include <bits/stdc++.h>
using namespace std;

int main(){
		int n, h;
		cin >> n >> h;
		int w = 0;
		int hf;
		for(int i = 0; i < n; i++){
			cin >> hf;
			if(hf > h){
				w += 2;
			}else if(hf <= h){
				w += 1;
			}
		}
		cout << w << endl;
}