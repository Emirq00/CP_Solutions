#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n; cin >> n;
    vector<ll> a(n); for(int i=0; i<n; i++) cin >> a[i];
    ll num=a[0]/__gcd(a[0], a[1]);
    for(int i=1; i<n; i++){
        if(a[i]%a[i-1]!=0){
            ll aux=(a[i-1]/__gcd(a[i], a[i-1]));
            num=lcm(num, aux);
        }
    }

    if(num==0){
        cout<<1<<'\n';
        return;
    }

    cout<<num<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}