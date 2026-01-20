#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<ll> a(n), b(n);
    ll aux=0; 
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    for(int i=0; i<n; i++){
        cin >> b[i];
    }
    int p=n-1;
    ll definitivo=b[0];
    if(a[n-1]!=b[0]){
        cout<<"NO\n";
        return;
    }
    for(int i=0; i<n-1; i++){
        if(__gcd(a[i], a[i+1]) != a[i+1]){
            cout<<"NO\n";
            return;
        }
    }
    for(int i=n-1; i>0; i--){
        if(__gcd(b[i], b[i-1]) != b[i-1]){
            cout<<"NO\n";
            return;
        }
    }
    for(int i=n-2; i>=0; i--){
        if(__gcd(a[i], b[i+1])!=definitivo){
            cout<<"NO\n";
            return;
        }
    }
    cout<<"YES\n";

}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}