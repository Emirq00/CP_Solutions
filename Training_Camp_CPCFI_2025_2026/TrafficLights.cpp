//Traffic lights CSES
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll x; cin >> x;
    int n; cin >> n;
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    // vector<ll> p(n);
    set<ll> s;
    multiset<ll> dis;
    s.insert(0); s.insert(x);
    dis.insert(x-0);
    for(int i=0; i<n; i++){
        ll a; cin >> a;
        auto it=s.upper_bound(a);
        auto it2=it; --it2;
        s.insert(a);
        auto del=dis.find(*it-*it2);
        dis.erase(del);
        dis.insert(a-*it2);
        dis.insert(*it-a);
        auto ans=dis.rbegin();
        cout<<*ans<<' ';
    }
    cout<<'\n';
    return 0;
}