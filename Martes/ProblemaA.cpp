#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
/// @brief 
/// @param p 
/// @param n 
void solve(int p, int n) {
    int x[n];
    int cont=0;
	int result=0;
	int k=0;
    for(int i=0; i<n; i++){
    	cin>>x[i];
	}
	for(int i=0; i<10; i++){
		cont=0;
		for(int j=0; j<n; j++){
			if(x[j]==i){
			cont++;
			}
		}
	if(cont<p){
		result+=cont;
	}
	else{
		if(cont!=0){
			result+=p;
		}
	}
	}
	cout<<result<<endl;
}

int main() {
    fastIo();
    int t, n, p;
    cin >> t;
    for(int i = 0; i < t; i++){
    	cin>>n;
    	cin>>p;
    	solve(p, n);
	}
	return 0;
}




