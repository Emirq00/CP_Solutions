#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    int n;
    cin >> n;
    vector<ll> a(n); for(int i=0; i<n; i++)cin >> a[i];
    ll comun;
    sort(a.rbegin(), a.rend());
    if(n>1){
        comun=abs(a[0]-a[1]);
    }
    else{
        cout<<1<<'\n';
        return;
    }
    for(int i=2; i<n; i++){
        ll ola=abs(a[0]-a[i]);
        comun=__gcd(comun, ola);
    }
    
    // cout<<comun<<'\n';
    ll tot=0, meta=a[0];
    for(int i=0; i<n; i++){
        tot+=(meta-a[i])/comun;
    }
    int cnt=0;
    bool flag=0;
    for(int i=0; i<n-1; i++){
        cnt++;
        if(a[i]-comun != a[i+1]){
            tot+=cnt;
            flag=1;
            break;
        }
    }
    if(!flag){
        tot+=n;
    }
    cout<<tot<<'\n';
}

int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}