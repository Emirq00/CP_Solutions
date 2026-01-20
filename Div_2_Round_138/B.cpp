#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    vector<ll> health(n), stre(n);
    for(int i=0; i<n; i++){
        cin >> health[i];
    }
    for(int i=0; i<n; i++){
        cin >> stre[i];
    }
    int l=0,r=n-1;
    ll total=0;
    while(l<=r){
        if(stre[l]>=stre[r]){
            total+=health[r];
            if(r-1>=0)health[r-1]+=stre[r];
            r--;
        }
        else{
            total+=health[l];
            if(l+1<n) health[l+1]+=stre[l];
            l++;    
        }
    }
    cout<<total<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}