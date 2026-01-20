#include <bits/stdc++.h>
#define ll long long
#define fastIo() ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;


int main() {
    const ll MOD=998244353;
    fastIo();
    int n; cin >> n;
    vector<int> a(n); for(int i=0; i<n; i++) cin >> a[i];
    vector<ll> dp(n+1, 0); 
    dp[0]=1;
    vector<int> last(1e5+1, -1);
    for(int i=1; i<=n; i++){
        if(last[a[i-1]]!=-1){
            dp[i]=(dp[i-1]+dp[last[a[i-1]]])%MOD;
        }
        else{
            dp[i]=(dp[i-1])%MOD;
        }
        last[a[i-1]]=i;
    }
    // for(auto &it:dp){
    //     cout<<it<<'\n';
    // }
    cout<<dp[n]<<'\n';
}