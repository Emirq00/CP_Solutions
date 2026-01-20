#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve() {
    double n;
    cin >> n;
    double result=(2+((2*n)/(180-n)));
    int aux=(2+((2*n)/(180-n)));
    double sus=result-aux;
    if(sus==0){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) {
        solve();
    }
}