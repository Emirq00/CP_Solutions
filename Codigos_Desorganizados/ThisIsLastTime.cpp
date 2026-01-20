#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

struct Casino{
    ll l, r, real;
};



void solve() {
    int n;
    cin >> n;
    ll k; cin >> k;
    vector<Casino> casinos(n);
    for(int i=0; i<n; i++){
        cin >> casinos[i].l >> casinos[i].r >> casinos[i].real;
    }
    set<ll> ola; ola.insert(k);
    sort(casinos.begin(), casinos.end(), [](auto &a, auto &b){
        return a.real < b.real;
    });
    ll ans=k;
    for(int i=0; i<n; i++){
        auto it=ola.lower_bound(casinos[i].l);
        if(it != ola.end() && *it <= casinos[i].r){
            ans=max(ans, casinos[i].real);
            ola.insert(casinos[i].real);
        }
    }
    cout<<ans<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}