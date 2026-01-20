#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    set<int> ola;
    vector<int> a(n), b(n); for(int i=0; i<n; i++){
         cin >> a[i];
    }
    
    for(int i=1; i<n; i++){
        if(a[i]<a[i-1]){
            cout<<"YES\n";
            cout<<2<<'\n';
            cout<<a[i-1]<<" "<<a[i]<<'\n';
            return;
        }
    }
    cout<<"NO\n";
    
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}