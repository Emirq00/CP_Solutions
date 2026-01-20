#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n, px, py, qx, qy; cin >> n >> px >> py >> qx >> qy;
    vector<ll> a(n); for(int i=0; i<n; i++) cin >> a[i];
    ll distance=pow(px-qx, 2)+pow(py-qy, 2);
    ll sum=0, maximo=0;
    for(int i=0; i<n; i++){
        sum+=a[i];
        maximo=max(maximo, a[i]);
    }

    if(sum*sum < distance){
        cout<<"NO\n";
        return;
    }
    if(pow(max(2*maximo-sum, 0ll), 2) > distance){
        cout<<"NO\n";
        return;
    }
    cout<<"YES\n";
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}