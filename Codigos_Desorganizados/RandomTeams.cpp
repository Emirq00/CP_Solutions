#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

ll fac(ll n){
    ll ans=1;
    for(ll i=n; i>=1; i--){
        ans*=i;
    }
    return ans;
}


int main() {
    fastIo();
    ll m, n; cin >> n >> m;
    ll max=n-(m-1), min=n/m, residuo=n%m;
    ll ans2=(max*(max-1))/2, ans1=(m-residuo)*(min*(min-1)/2) + residuo*((min)*(min+1)/2);
    cout<<ans1<<" "<<ans2<<'\n';
    return 0;
    
}
