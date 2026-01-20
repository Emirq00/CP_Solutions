#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, x; cin >> n >> x;
    for(int i=0; i<x; i++){
        cout<<i<<' ';
    }
    for(int i=n-1; i>=x; i--){
        cout<<i<<' ';
    }
    cout<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}