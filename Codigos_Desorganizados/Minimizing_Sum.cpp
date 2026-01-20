#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n, k; cin >> n >> k;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];

    vector<vector<ll>> depe(n+1, vector<ll>(k+1, 1e18));
    for(ll i=0; i<=k; i++){
        depe[0][i]=0;
    }

    for(ll pos=1; pos<=n; pos++){
        for(ll c=0; c<=k; c++){
            ll minimo=1e18;
            for(ll prev=pos; pos - prev <= c && prev>0 ; prev--){
                minimo=min(arr[prev-1], minimo);
                ll x=(pos-prev+1)*minimo; x+=depe[prev-1][c-(pos-prev)];
                depe[pos][c]=min(depe[pos][c], x);
            }
        }
    }
    ll ans=1e18;
    for(int j=0; j<=k; j++){
        ans=min(ans, depe[n][j]);
    }
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}