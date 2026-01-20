#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    fastIo();
    int n; cin >> n;
    vector<ll> arr(n); for(int i=0; i<n; i++) cin >> arr[i];
    vector<ll> suffix(n+1), prefix(n+1);
    if(n<3){
        cout<<"0\n";
        return 0;
    }
    int p=n-1;
    for(int i=n; i>0; i--){
        suffix[i-1]=suffix[i]+arr[p];
        p--;
    }
    for(int i=0; i<n; i++){
        prefix[i+1]=prefix[i]+arr[i];
    }
    if(prefix[n]%3!=0){
        cout<<"0\n";
        return 0;
    }

    
    // for(ll ola:suffix)cout<<ola<<" ";
    
    ll meta=prefix[n]/3;
    vector<ll> dp(n+1);
    p=n;
    for(int i=n; i>0; i--){
        dp[i-1]=dp[i];
        if(suffix[i-1]==meta){
            dp[i-1]+=1;
        }
        
    }
    // for(ll ola:dp){
    //     cout<<ola<<" ";
    // }
    ll ans=0;
    // for(ll ola:prefix){
    //     cout<<ola<<' ';
    // }
    for(int i=1; i<n; i++){
        if(prefix[i]==meta){
            ans+=dp[i+1];
        }
    }

    cout<<ans<<'\n';
    
    
}