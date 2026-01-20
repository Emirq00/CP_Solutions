#include <bits/stdc++.h>
using namespace std;
#define MOD 1e9+7
#define ll long long

void binpow(ll a, ll b){
    ll ans=1;
    while(b){
        if(b&1){
            (ans*=a)%=MOD;
        }
        (a*=a)%=MOD;
        b>>=1;
    }
    cout<<ans<<"\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        ll a, b;
        cin >> a; 
        cin >> b;
        binpow(a, b);
    }
}