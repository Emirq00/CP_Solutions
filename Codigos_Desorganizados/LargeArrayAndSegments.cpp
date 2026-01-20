#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;



void solve() {
    ll n, k; ll x; cin >> n >> k >> x;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    vector<ll> suffix(n); suffix[n-1]=arr[n-1];
    for(int i=n-2; i>=0; i--){
        if(n>=2){
            suffix[i]=suffix[i+1]+arr[i];
        }
    }
    ll aux=suffix[0]; int i=1;    
    bool found=0;
    for(; i<=k; i++){
        if(aux*i >= x){
            found=1;
            break;
        }
    }
    if(found){    
        ll res=0;
        for(int j=1; j<=n; j++){
            res+=arr[j-1];
            if(aux*i-res < x && aux*i-res>0){
                ll ans = n * k - (n * i - j); 
                cout << ans << '\n';
                return;
            }
            
        }
        cout<<n*k<<"\n";
        
        
    }
    else cout<<"0\n";
    

}


int main() {
    fastIo();
    int t = 1;
    cin >> t;
    for(int i = 0; i < t; i++) solve();
}