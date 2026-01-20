#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

void solve(){
    ll n, m, k; cin >> n >> m >> k;
    ll left=k-1;
    ll right=n-k;
    ll dy=0, aux=0, ans=0;
    if (m == 1) {
        if (k > 1 || k < n) cout << 2 << '\n';
        else cout << 1 << '\n';
        return;
    }
    while(true){

        if(right>0 && left>0){
            ll need=3*(aux+1)-1;
            if(need<=m){
                aux++;
                left--;
                right--;
                dy=(3*aux)-1;
                continue;
            }
        }
        if(dy+2<=m && (left>0 || right>0)){
            dy+=2;
            ans++;
            if (left>0){
                left--;
            } else{
                right--;
            }
            continue;
        }
        break;
    }

    cout<<2*aux+1+ans<<'\n';

    
}

int main(){
    fastIo();
    int t; cin >> t;
    while(t--)solve();
    return 0;
}