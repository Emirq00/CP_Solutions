#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n;
    cin >> n;
    ll cnt=1;
    while(n>3){
        n/=4;
        
        cnt*=2;
    }
    cout<<cnt<<"\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}